<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI Runtime v2.5</h1>
    </td>
 </tr>
 </table>

# 简介
Vitis AI Runtime（VART）为云端与边缘提供统一的高层运行时 API，便于云边一致部署。主要特性包括：
* 向加速器异步提交任务
* 异步回收任务结果
* 提供 C++ 与 Python 实现
* 支持多线程与多进程

本发行版中，除 Python 接口与 DPUCADX8G 相关接口外，VART 均为开源；包含以下 4 个模块：
* unilog
* xir
* target_factory
* vart

VART 目录结构概览
--------------------------------------------------

```
VART
├── plugin-samples
│   ├── cmake
│   ├── CMakeLists.txt
│   ├── cmake.sh
│   ├── README.md
│   └── samples
├── quick_start_for_edge.md
├── quick_start_for_rnn.md
├── README.md
├── target_factory
│   ├── build.bat
│   ├── cmake
│   ├── CMakeLists.txt
│   ├── cmake.sh
│   ├── Copyright.txt
│   ├── expired_targets
│   ├── include
│   ├── README.md
│   ├── requirements.txt
│   ├── setup.py
│   ├── src
│   ├── targets
│   └── test
├── unilog
│   ├── build.bat
│   ├── cmake
│   ├── CMakeLists.txt
│   ├── cmake.sh
│   ├── Copyright.txt
│   ├── include
│   ├── meta.yaml
│   ├── python
│   ├── README.md
│   ├── src
│   └── test
├── vart
│   ├── async-runner
│   ├── buffer-object
│   ├── cmake
│   ├── CMakeLists.txt
│   ├── cmake.sh
│   ├── Copyright.txt
│   ├── dpu-controller
│   ├── dpu-runner
│   ├── dummy-runner
│   ├── mem-manager
│   ├── README.md
│   ├── rnn-runner
│   ├── runner
│   ├── softmax-runner
│   ├── softmax-runner-cpu
│   ├── trace
│   ├── util
│   ├── xrnn-runner
│   └── xrt-device-handle
└── xir
    ├── 3rd-party
    ├── build.bat
    ├── cmake
    ├── CMakeLists.txt
    ├── cmake.sh
    ├── Copyright.txt
    ├── doc
    ├── include
    ├── README.md
    ├── src
    ├── test
    └── tools
```
# 快速开始
边缘用户请参阅 [边缘快速入门](./quick_start_for_edge.zh.md)。

RNN 用户请参阅 [RNN 快速入门](./quick_start_for_rnn.md)（英文）。

> 英文原文见 [README.md](./README.md)。
