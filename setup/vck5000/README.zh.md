# Versal 加速卡（VCK5000）环境配置

VCK5000 使用高性能 CNN 处理引擎 ***DPUCVDX8H***。下表为卡与 DPU IP 组合，可按需选择。

| 序号 | 加速卡 | DPU IP |
| ---- | ---- | ----   |
| 1 | VCK5000-PROD | DPUCVDX8H_4pe_miscdwc     |
| 2 | VCK5000-PROD | DPUCVDX8H_6pe_dwc  |
| 3 | VCK5000-PROD | DPUCVDX8H_6pe_misc |
| 4 | VCK5000-PROD | DPUCVDX8H_8pe_normal     |

## 1. 主机上的 VCK5000 配置

仓库提供脚本以自动完成 VCK5000-PROD 环境安装。在已进入 Vitis-AI 目录的前提下执行：

:pushpin: **注意：** 
* 请在**主机**环境执行（Docker 外）。
* 脚本成功后请**重启**主机一次。
* 云端 DPU：Vitis AI 2.5 对应 2021.2 工具链 / 平台 / XRT / XRM。

~~~
cd ./setup/vck5000/
source ./install.sh
~~~

脚本大致完成：安装 XRT、XRM（[XRM](https://github.com/Xilinx/XRM/)）、VCK5000-PROD 目标平台，以及用于 VCK5000-PROD 的 DPU V4E xclbin。

:pushpin: **说明：** 本版本针对 **VCK5000-PROD**；**VCK5000-ES1** 自 Vitis AI 2.0 起不再更新，若需使用请参考 [Vitis AI 1.4.1](https://github.com/Xilinx/Vitis-AI/tree/v1.4.1)。

## 2. Docker 容器内环境变量

进入 Vitis-AI 目录并启动 Docker 后，在容器内执行。xclbin 应在 `/opt/xilinx/overlaybins`，按配置四选一：

1. **4PE@350MHz**（miscdwc）：
    ```
    source /workspace/setup/vck5000/setup.sh DPUCVDX8H_4pe_miscdwc
    ```

2. **6PE@350MHz DWC**：
    ```
    source /workspace/setup/vck5000/setup.sh DPUCVDX8H_6pe_dwc
    ```

3. **6PE@350MHz MISC**：
    ```
    source /workspace/setup/vck5000/setup.sh DPUCVDX8H_6PE_MISC
    ```

4. **8PE@350MHz**：
    ```
    source /workspace/setup/vck5000/setup.sh DPUCVDX8H_8pe_normal
    ```

> 英文原文见 [README.md](./README.md)。
