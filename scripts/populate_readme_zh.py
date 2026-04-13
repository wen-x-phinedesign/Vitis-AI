#!/usr/bin/env python3
# SPDX-License-Identifier: Apache-2.0
"""Create README.zh.md stub for each README.md (excluding third_party and vendored tensorflow)."""

from __future__ import annotations

import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

STUB = """# 说明

本目录完整技术文档以英文撰写，请参阅：**[README.md](./README.md)**

若本页为自动生成的中文版入口，详细步骤、表格与命令仍以英文 `README.md` 为准；欢迎提交完整中文译文改进。
"""

SKIP_SUBSTR = (
    os.path.join("third_party", ""),
    os.path.join("vai_q_tensorflow1.x", "tensorflow"),
)


def should_skip(dirpath: str) -> bool:
    p = dirpath.replace("\\", "/")
    for s in SKIP_SUBSTR:
        if s.replace("\\", "/") in p:
            return True
    return False


def main() -> None:
    created = 0
    for dirpath, _, filenames in os.walk(ROOT):
        if should_skip(dirpath):
            continue
        if "README.md" not in filenames:
            continue
        zh_path = os.path.join(dirpath, "README.zh.md")
        if os.path.isfile(zh_path):
            continue
        with open(zh_path, "w", encoding="utf-8", newline="\n") as f:
            f.write(STUB)
        created += 1
    print(f"Created {created} README.zh.md stub(s).")


if __name__ == "__main__":
    main()
