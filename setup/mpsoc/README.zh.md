<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI v2.5</h1>
    </td>
 </tr>
 </table>

# 简介
本目录说明如何在 Zynq UltraScale+ MPSoC 上运行 **DPUCZDX8G**。
**DPUCZDX8G** 为面向卷积神经网络的可配置计算引擎，指令集高度优化，支持 VGG、ResNet、GoogleNet、YOLO、SSD、MobileNet、FPN 等常见网络。借助 Vitis-AI，云与边缘可在统一 API 与工具链下开发。

## 步骤 1：安装交叉编译器
1. 执行下列命令安装交叉编译环境。

**请在本地 Linux 主机安装，勿在 Docker 内安装。**
```
./host_cross_compiler_setup.sh
```
默认安装路径为 `~/petalinux_sdk_2022.1`。

2. 安装完成后按提示执行：
```
source ~/petalinux_sdk_2022.1/environment-setup-cortexa72-cortexa53-xilinx-linux
```
关闭终端后需重新执行上述 `source`。


## 步骤 2：配置目标板

**为便于使用，官方镜像已预装 Vitis AI Runtime、VART 示例、Vitis-AI-Library 示例与模型，一般无需再单独安装 Runtime 与模型包。若使用自有镜像或官方镜像上仍需单独安装，可按下列步骤操作。**

1. 烧录板卡镜像  
	* 从以下链接下载 SD 卡镜像：  
	
		[ZCU102](https://www.xilinx.com/member/forms/download/design-license-xef.html?filename=xilinx-zcu102-dpu-v2022.1-v2.5.0.img.gz)  
	
		[ZCU104](https://www.xilinx.com/member/forms/download/design-license-xef.html?filename=xilinx-zcu104-dpu-v2022.1-v2.5.0.img.gz)  
		
		[KV260](https://www.xilinx.com/member/forms/download/design-license-xef.html?filename=xilinx-kv260-dpu-v2022.1-v2.5.0.img.gz) 
		
	
      	说明：ZCU102/ZCU104/KV260 镜像版本应为 2022.1 及以上。  

	* 使用 Etcher 将镜像写入 SD 卡。  
	* 将 SD 卡插入目标板并上电，通过串口进入系统。  
	* 通过串口配置板卡 IP。  
	
	**详细步骤见 [Setting Up the Evaluation Board](https://docs.xilinx.com/r/en-US/ug1414-vitis-ai/Setting-Up-the-Evaluation-Board)**

2. （可选）运行 `zynqmp_dpu_optimize.sh` 优化板级设置。  
	
	使用官方镜像时脚本会在启动后自动运行。也可从 [DPUCZDX8G.tar.gz](https://www.xilinx.com/bin/public/openDownload?filename=DPUCZDX8G.tar.gz) 中获取 `dpu_sw_optimize.tar.gz` 手动执行：
	```
	cd ~/dpu_sw_optimize/zynqmp/
	./zynqmp_dpu_optimize.sh
	```	

3. （可选）在 PetaLinux 2022.1 上安装 Vitis AI  
	有两种方式：**构建期** 通过 PetaLinux 把依赖编进系统；**运行期** 在目标机上用 `dnf` 在线安装。  
	* 构建期：VAI2.5 recipe 见 [Vitis-AI-Recipes](../petalinux)。  
	* 运行期：执行 `dnf install packagegroup-petalinux-vitisai`，详见 [VAI2.5 在线安装](../petalinux#to-install-the-vai25-online) 
	
4. （可选）单独更新或安装 Vitis AI Runtime。  
    若需更新 Runtime 或安装到自定义镜像：
	* 用 scp 将 `mpsoc` 目录拷到板端：
	```
	scp -r mpsoc root@IP_OF_BOARD:~/
	```
	* 通过 ssh 或串口登录板子。  
	* 安装 Runtime：
	```
	cd ~/mpsoc
	bash target_vart_setup.sh
	```
5. （可选）下载模型。  	
	每个模型有对应 yaml 描述文件，内含各平台下载链接，请在 [Xilinx AI Model Zoo](../../model_zoo/model-list) 中选择。  
	
	* 以 ZCU102 的 `resnet50` 为例（主机侧）：
	```
	  cd /workspace
	  wget https://www.xilinx.com/bin/public/openDownload?filename=resnet50-zcu102_zcu104_kv260-r2.5.0.tar.gz -O resnet50-zcu102_zcu104_kv260-r2.5.0.tar.gz
	```	
	* 拷到板端：
	```
	  scp resnet50-zcu102_zcu104_kv260-r2.5.0.tar.gz root@IP_OF_BOARD:~/
	```
	* 登录板端并安装：
	```
	  tar -xzvf resnet50-zcu102_zcu104_kv260-r2.5.0.tar.gz
	  cp resnet50 /usr/share/vitis_ai_library/models -r
	```
	  
## 步骤 3：运行 Vitis AI 示例

1. 在主机用 scp 将 [vitis_ai_runtime_r2.5.x_image_video.tar.gz](https://www.xilinx.com/bin/public/openDownload?filename=vitis_ai_runtime_r2.5.0_image_video.tar.gz) 拷到目标机：
	```
	[Host]$scp vitis_ai_runtime_r2.5.*_image_video.tar.gz root@[IP_OF_BOARD]:~/
	```
2. 在目标机解压：
	```
	cd ~
	tar -xzvf vitis_ai_runtime_r2.5.*_image_video.tar.gz -C Vitis-AI/examples/VART
	```
3. 进入示例目录，以 `resnet50` 为例：
	```
	cd ~/Vitis-AI/examples/VART/resnet50
	```
4. 运行：
	```
	./resnet50 /usr/share/vitis_ai_library/models/resnet50/resnet50.xmodel
	```

	官方镜像默认仅支持 `webm` 与 `raw` 视频格式；若需其他格式，请在系统上安装相应编解码包。 

 <summary><b>边缘侧 VART 示例启动命令 </b></summary>
 
| 序号 | 示例名             | 命令                                                      |
| :--- | :----------------------- | :----------------------------------------------------------- |
| 1    | resnet50                 | ./resnet50 /usr/share/vitis_ai_library/models/resnet50/resnet50.xmodel                              |
| 2    | resnet50_pt              | ./resnet50_pt /usr/share/vitis_ai_library/models/resnet50_pt/resnet50_pt.xmodel ../images/001.jpg                           |
| 3    | resnet50_ext             | ./resnet50_ext /usr/share/vitis_ai_library/models/resnet50/resnet50.xmodel ../images/001.jpg                           |
| 4    | resnet50_mt_py           | python3 resnet50.py 1 /usr/share/vitis_ai_library/models/resnet50/resnet50.xmodel                    |
| 5    | inception_v1_mt_py       | python3 inception_v1.py 1 /usr/share/vitis_ai_library/models/inception_v1_tf/inception_v1_tf.xmodel               |
| 6    | pose_detection           | ./pose_detection video/pose.webm /usr/share/vitis_ai_library/models/sp_net/sp_net.xmodel /usr/share/vitis_ai_library/models/ssd_pedestrian_pruned_0_97/ssd_pedestrian_pruned_0_97.xmodel         |
| 7    | video_analysis           | ./video_analysis video/structure.webm /usr/share/vitis_ai_library/models/ssd_traffic_pruned_0_9/ssd_traffic_pruned_0_9.xmodel    |
| 8    | adas_detection           | ./adas_detection video/adas.webm /usr/share/vitis_ai_library/models/yolov3_adas_pruned_0_9/yolov3_adas_pruned_0_9.xmodel         |
| 9    | segmentation             | ./segmentation video/traffic.webm /usr/share/vitis_ai_library/models/fpn/fpn.xmodel        |
| 10   | squeezenet_pytorch       | ./squeezenet_pytorch /usr/share/vitis_ai_library/models/squeezenet_pt/squeezenet_pt.xmodel        |

## 参考资料
- [Vitis AI User Guide](https://www.xilinx.com/html_docs/vitis_ai/2_5/index.html)

> 英文原文见 [README.md](./README.md)。
