<div align="center">
  <img width="100%" height="100%" src="docs/images/Vitis-AI.png">
</div>

<br />

> 英文原文见 [README.md](./README.md)。

Xilinx&reg; Vitis&trade; AI 是面向 Xilinx 硬件平台（含边缘设备与 Alveo 加速卡）的 AI 推理开发栈。

它包含优化 IP、工具、库、模型与示例设计，强调高效与易用，以充分释放 Xilinx FPGA 与 ACAP 上的 AI 加速潜力。  
<br />
<br />

<div align="center">
  <img width="45%" height="45%" src="docs/images/Vitis-AI-arch.png">
</div>

<br />

Vitis AI 由以下核心组件构成：

* **AI Model Zoo** — 大量预优化模型，可直接部署于 Xilinx 器件。
* **AI Optimizer** — 可选模型优化器，剪枝最高约 90%（需单独商业授权）。
* **AI Quantizer** — 支持量化、校准与微调。
* **AI Compiler** — 将量化模型编译为高效指令集与数据流。
* **AI Profiler** — 深入分析 AI 推理实现的效率与资源利用。
* **AI Library** — 面向边缘到云的高层次优化 C++ API。
* **DPU** — 可扩展、可定制的深度学习处理器 IP。
  * 各 DPU 详情见 [DPU 命名说明](docs/learn/dpu_naming.md)。

**延伸阅读：** [Vitis AI 概览](https://www.xilinx.com/products/design-tools/vitis/vitis-ai.html)  

## [更新亮点](docs//learn/release_notes.md)
- [发行说明](docs//learn/release_notes.md)
- AI Model Zoo 新增 14 个模型，含基于 BERT 的 NLP、ViT、OCR、SLAM 及更多 OFA 模型等
- 新增 38 个面向 AMD EPYC 服务器处理器的基础与优化模型
- AI Quantizer 增加模型检查器，支持 TensorFlow 2.8 与 PyTorch 1.10
- 全图优化器 WeGO 支持 PyTorch 1.x 与 TensorFlow 2.x
- Versal&reg; ACAP 用 DPU 支持多 CU、新 ALU 引擎、深度卷积及更多算子（VCK5000 与 Alveo 数据中心卡上的 DPU）
- 推理服务器在 AMD EPYC 处理器上支持 ZenDNN 后端
- 为 VCK5000 Versal 开发板与 Zynq&reg; UltraScale+&trade; 评估套件上的 WAA 新增示例

## 快速开始

可通过两种方式获取带 Vitis AI 工具与资源的容器：

 - Docker Hub 预构建镜像：[xilinx/vitis-ai](https://hub.docker.com/r/xilinx/vitis-ai/tags)
 - 使用 Docker 配方本地构建：[Docker Recipes](setup/docker)


### 安装
 - [安装 Docker](docs/quick-start/install/install_docker/README.md) — 若本机尚未安装 Docker（中文版入口见同目录 `README.zh.md`）

 - [将 Linux 用户加入 docker 组](https://docs.docker.com/install/linux/linux-postinstall/)

 - Docker 所在分区至少 **100GB** 可用空间

 - 克隆 Vitis-AI 仓库以获取示例、参考代码与脚本。
    ```bash
    git clone --recurse-submodules https://github.com/Xilinx/Vitis-AI  

    cd Vitis-AI
    ```

**说明：** 下列命令面向 Vitis AI 最新版本；历史版本与细节见 [运行 Docker 容器](docs/quick-start/install/install_docker/load_run_docker.md)

#### 使用预构建 Docker

拉取最新 CPU 版 Vitis AI Docker：
```
docker pull xilinx/vitis-ai-cpu:latest  
```

运行：
```
./docker_run.sh xilinx/vitis-ai-cpu:latest
```

#### 从配方构建 Docker

提供 CPU 与 GPU 两类配方。若具备兼容的 NVIDIA GPU 与 CUDA，可使用 GPU 配方；否则使用 CPU 配方。

**CPU Docker**

构建：
```
cd docker
./docker_build_cpu.sh
```
运行：
```
../docker_run.sh xilinx/vitis-ai-cpu:latest
```

**GPU Docker**

构建：
```
cd docker
./docker_build_gpu.sh
```
运行：
```
../docker_run.sh xilinx/vitis-ai-gpu:latest
```
可将 **./docker_run.sh** 作为启动脚本参考并按需修改。


### 在 Docker 内安装补丁

可在 conda 环境中安装 Anaconda 包，例如：

```
Vitis-AI /workspace > sudo conda install -n vitis-ai-caffe https://www.xilinx.com/bin/public/openDownload?filename=unilog-1.3.2-h7b12538_35.tar.bz2
```

本地文件：

```sh
sudo conda install -n vitis-ai-caffe ./<conda_package>.tar.bz2
 ```

**配合 Alveo 使用 Vitis AI Docker 时的 X11 支持**

若在 Alveo 上使用图形界面（例如 VART / Vitis-AI-Library 部分演示需显示图像或视频），请在 *docker_run.sh* 中 *docker_run_params* 变量里加入：

~~~
-e DISPLAY=$DISPLAY -v /tmp/.X11-unix:/tmp/.X11-unix -v $HOME/.Xauthority:/tmp/.Xauthority \
~~~

容器启动后执行：

~~~
cp /tmp/.Xauthority ~/
sudo chown vitis-ai-user:vitis-ai-group ~/.Xauthority
~~~

使用前请确保：若通过 Windows SSH 连接远程主机，本机已运行 X11；若在 Linux 桌面环境，已执行 **xhost +**。通过 SSH 连接时请启用 *X11 Forwarding*（Windows 工具设置或 ssh 的 *-X*）。


## 历史版本

旧版 Vitis AI 见 [Git 标签](https://github.com/Xilinx/Vitis-AI/releases)。

历史 CPU Docker 镜像见 [Docker Hub](https://hub.docker.com/r/xilinx/vitis-ai-cpu/tags?page=1&ordering=last_updated)。 

| 版本 | Github | 检出 | Docker |
|----|-----------------------|---------------------|------------|
| 1.4.1  | https://github.com/Xilinx/Vitis-AI/releases/tag/v1.4.1              | git clone https://github.com/Xilinx/Vitis-AI.git <br />git checkout tags/v1.4.1 -b v1.4.1  | docker pull xilinx/vitis-ai-cpu:1.4.1.978      | 

 ### 从示例入手
  - [VART](examples/VART/README.zh.md)
  - [Vitis AI Library](examples/Vitis-AI-Library/README.zh.md)


## 使用 Vitis AI 编程

Vitis AI 提供统一的 C++/Python 高级 API，可在 Alveo DPU、Zynq UltraScale+ MPSoC 与 Zynq-7000 等平台运行 AI 应用，便于云边迁移。[VART 示例](examples/VART) 中提供 10 个样例以帮助熟悉统一编程接口。


| 编号 | 示例名 | 模型 | 框架 | 说明 |
|----|-----------------------|---------------------|------------|---------------------------------------------------------------------------|
| 1  | resnet50              | ResNet50            | Caffe      | 使用 VART C++ API 做图像分类。                   |
| 2  | resnet50\_pt          | ResNet50            | Pytorch    | 使用 VART 扩展 C++ API。         |
| 3  | resnet50\_ext         | ResNet50            | Caffe      | 使用 VART 扩展 C++ API。         |
| 4  | resnet50\_mt\_py      | ResNet50            | TensorFlow | 使用 VART Python API 多线程分类。 |
| 5  | inception\_v1\_mt\_py | Inception\-v1       | TensorFlow | 使用 VART Python API 多线程分类。 |
| 6  | pose\_detection       | SSD, Pose detection | Caffe      | 姿态检测。                         |
| 7  | video\_analysis       | SSD                 | Caffe      | 交通场景检测。                      |
| 8  | adas\_detection       | YOLO\-v3            | Caffe      | ADAS 检测。                         |
| 9  | segmentation          | FPN                 | Caffe      | 语义分割。                  |
| 10 | squeezenet\_pytorch   | Squeezenet          | Pytorch    | 图像分类。                   |

更多信息见 [Vitis AI User Guide](https://www.xilinx.com/html_docs/vitis_ai/2_0/index.html)

## 推理服务器

[AMD/Xilinx Inference Server](https://github.com/Xilinx/inference-server) 为 Vitis-AI 等模型提供易用的推理部署方案，可部署为 REST、gRPC 或 WebSocket 服务，也可使用原生 C++ API。兼容 [KServe](https://github.com/kserve/kserve) 以在 Kubernetes 上部署。


## 参考资料
- [Vitis AI 主页 (Xilinx.com)](https://www.xilinx.com/products/design-tools/vitis/vitis-ai.html)
- [Vitis AI User Guide](https://docs.xilinx.com/v/u/en-US/ug1431-vitis-ai-documentation)
- [Vitis AI Model Zoo（性能与精度）](model_zoo)
- [Vitis AI Tutorials](https://github.com/Xilinx/Vitis-AI-Tutorials)
- [开发者文章](https://www.xilinx.com/developer/products/vitis-ai.html)

## [系统要求](docs/learn/system_requirements.md)

## 问题与支持
- [FAQ](docs/quick-start/faq.md)
- [Vitis AI 论坛](https://support.xilinx.com/s/topic/0TO2E000000YKY9WAO/vitis-ai-ai)
- [第三方源码](docs/reference/Thirdpartysource.md)

## 关于各目录下的 `README.zh.md`
仓库已为绝大多数 `README.md` 增加同目录的 **`README.zh.md`**。其中仓库根目录、`setup/`、`docs/`、`examples/`、`model_zoo/`、`reference_design/`、`src/Vitis-AI-Runtime/VART/` 等**核心文档为完整中文译文**；其余大量示例子目录、工具链子模块等可能仅为**简短中文版入口**（说明请以英文 `README.md` 为准）。若需某目录全文中文，欢迎对照英文提交改进。批量入口文件由 `scripts/populate_readme_zh.py` 首次生成后可再人工替换。
