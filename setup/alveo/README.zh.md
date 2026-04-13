# Alveo 加速卡环境配置

面向卷积神经网络（CNN）推理的 Xilinx DPU IP 现支持带 HBM 的 Alveo 卡，包括 Alveo U50LV、U55C、U200、U250。U50LV 与 U55C 使用 ***DPUCAHX8H***（前者偏吞吐，后者偏 MobileNet 与超低延迟）；U200/U250 使用高性能 CNN 引擎 ***DPUCADF8H***。下表为卡与 DPU IP 的组合，可按需选择。

| 序号 | 加速卡 | DPU IP |
| ---- | ---- | ----   |
| 1 | U50LV        | DPUCAHX8H         |
| 2 | U50LV        | DPUCAHX8H-DWC     |
| 3 | U55C         | DPUCAHX8H-DWC     |
| 4 | U200         | DPUCADF8H         |
| 5 | U250         | DPUCADF8H         |

:pushpin: **说明：** DPUCAHX8L、Alveo U50（旧款）与 Alveo U280 自 Vitis AI 2.0 起不再更新；若需使用请参考 [Vitis AI 1.4.1](https://github.com/Xilinx/Vitis-AI/tree/v1.4.1)。

下文介绍主机上 Alveo 卡的环境准备步骤。

## 主机上的 Alveo 配置

仓库提供脚本以自动完成主要步骤，也可阅读脚本理解流程。在已进入 Vitis-AI 目录的前提下执行：

:pushpin: **注意：** 
* 请在**主机**环境执行（Docker 外）。
* 脚本成功后请**重启**主机一次。
* 云端 DPU：Vitis AI 2.5 对应 2021.2 工具链 / 平台 / XRT / XRM。

~~~
cd ./setup/alveo/
source ./install.sh
~~~

脚本大致完成：

* 安装 XRT。
* 安装 XRM。[Xilinx Resource Manager (XRM)](https://github.com/Xilinx/XRM/) 用于管理与调度单机上的 FPGA 资源，Alveo 运行时需要。
* 安装 Alveo 目标平台。
* 更新 Alveo 卡 Flash。

注意 Alveo U250 壳为 DFX-2RP：基础壳从 Flash 加载，但冷启动后还需动态加载中间壳，见 AR: https://www.xilinx.com/support/answers/75975.html。示例命令：

```
sudo /opt/xilinx/xrt/bin/xbmgmt partition --program --name xilinx_u250_gen3x16_xdma_shell_3_1 --card 0000:03:00.0
```
******

## Docker 容器内环境变量

在主机进入 Vitis-AI 目录并启动 Docker 后，在容器内执行：

### DPU IP 选择
可通过环境变量选择 DPU；**xclbin** 应位于 `/opt/xilinx/overlaybins`，按卡型与参数共有 4 种可选。

1. **U200 或 U250**，选择 DPUCADF8H：
    ```
    source /workspace/setup/alveo/setup.sh DPUCADF8H
    ```

2. **U50LV**：可选 10PE@275MHz 或 8PE@275MHz（DWC）。
    * 10PE@275MHz：
    ```
    source /workspace/setup/alveo/setup.sh DPUCAHX8H
    ```
    * 8PE-DWC@275MHz：
    ```
    source /workspace/setup/alveo/setup.sh DPUCAHX8H-DWC
    ```

3. **U55C**：11PE@300MHz DWC：
    ```
    source /workspace/setup/alveo/setup.sh DPUCAHX8H-DWC
    ```

### 多卡选择（可选）
若主机安装多张受支持卡，默认会使用全部可用卡。可用以下命令查看卡：

~~~
/opt/xilinx/xrt/bin/xbutil examine
~~~

若需指定用于 Vitis AI 的卡，在 **Docker 容器** 内设置环境变量 *XLNX_ENABLE_DEVICES*：

* 仅使用卡 0：
~~~
export XLNX_ENABLE_DEVICES=0.
~~~

* 使用卡 0、1、2：
~~~
export XLNX_ENABLE_DEVICES=0,1,2
~~~

### 降低 DPU 频率（可选）

受功耗限制，部分 CNN 无法以最高频率运行，可能需要降频。可在运行 VART / Library 示例前，用 XRT `xbutil` 对 DPU overlay 降频；**降频前需先将对应 overlay 烧录进 FPGA**。示例（将 Clock_1 设为 70 MHz，可在主机或容器执行）：

```
/opt/xilinx/xrt/bin/xbutil reset -d <user bdf>
/opt/xilinx/xrt/bin/xbutil program -d <user bdf> -u <xclbin path>
/opt/xilinx/xrt/bin/xbutil --legacy clock -d <user bdf> -g 70
```

更多说明见 [XRT 文档](https://xilinx.github.io/XRT/master/html/xbutil.html)。`<xclbin 路径>` 为 xclbin 完整路径，通常在 `/opt/xilinx/overlaybins`。

> 英文原文见 [README.md](./README.md)。
