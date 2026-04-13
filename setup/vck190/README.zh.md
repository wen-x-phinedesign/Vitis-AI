<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI v2.5</h1>
    </td>
 </tr>
 </table>

# 简介
本目录说明如何在 Versal AI Core 平台上运行 **DPUCVDX8G**。
**DPUCVDX8G** 为面向卷积神经网络的可配置计算引擎，指令集高度优化，支持 VGG、ResNet、GoogleNet、YOLO、SSD、MobileNet、FPN 等常见网络。借助 Vitis-AI，云与边缘可在统一 API 与工具链下开发。

## 步骤 1：安装交叉编译器
1. 执行下列命令安装交叉编译环境。

**请在本地 Linux 主机安装，勿在 Docker 内安装。**
```
./host_cross_compiler_setup.sh
```
默认安装路径为 `~/petalinux_sdk_2022.1`。  
**VCK190 Production** 板请使用 `host_cross_compiler_setup.sh` 安装交叉编译器。

2. 安装完成后按提示执行：
```
source ~/petalinux_sdk_2022.1/environment-setup-cortexa72-cortexa53-xilinx-linux
```
关闭终端后需重新执行上述 `source`。

## 步骤 2：配置目标板

**为便于使用，官方镜像已预装 Vitis AI Runtime、VART 示例、Vitis-AI-Library 示例与模型；若仍须单独安装，可按下列步骤。**

1. 烧录板卡镜像  
	* 下载 SD 卡镜像：  
		
		[VCK190 Production](https://www.xilinx.com/member/forms/download/design-license-xef.html?filename=xilinx-vck190-dpu-v2022.1-v2.5.0.img.gz)   
	
      	说明：VCK190 量产板镜像版本为 2022.1。  

	* 使用 Etcher 写入 SD 卡，插入板卡上电，串口进入系统并配置 IP。  
	
	**详细步骤见 [Setting Up the Evaluation Board](https://docs.xilinx.com/r/en-US/ug1414-vitis-ai/Setting-Up-the-Evaluation-Board)**

2. （可选）PetaLinux 2022.1 上安装 Vitis AI  
	* 构建期：见 [Vitis-AI-Recipes](../petalinux)。  
	* 运行期：`dnf install packagegroup-petalinux-vitisai`，详见 [VAI2.5 在线安装](../petalinux#to-install-the-vai25-online)
	
3. （可选）单独更新或安装 Runtime。  
	* `scp -r vck190 root@IP_OF_BOARD:~/`  
	* 登录后：`cd ~/vck190 && bash target_vart_setup.sh`
4. （可选）下载模型：在 [Model Zoo](../../model_zoo/model-list) 选择；VCK190 `resnet50` 示例：
	```
	  cd /workspace
	  wget https://www.xilinx.com/bin/public/openDownload?filename=resnet50-vck190-r2.5.0.tar.gz -O resnet50-vck190-r2.5.0.tar.gz
	  scp resnet50-vck190-r2.5.0.tar.gz root@IP_OF_BOARD:~/
	```
	板端：
	```
	  tar -xzvf resnet50-vck190-r2.5.0.tar.gz
	  cp resnet50 /usr/share/vitis_ai_library/models -r
	```
	  
## 步骤 3：运行示例
步骤与命令与 MPSoC 相同，详见 **`setup/mpsoc/README.zh.md` 第三节「运行 Vitis AI 示例」**；英文见 [../mpsoc/README.md](../mpsoc/README.md#step3-run-the-vitis-ai-examples)。

## 参考资料
- [Vitis AI User Guide](https://www.xilinx.com/html_docs/vitis_ai/2_5/index.html)

> 英文原文见 [README.md](./README.md)。
