<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI Runtime v2.5</h1>
    </td>
 </tr>
 </table>

> 英文原文见 [quick_start_for_edge.md](./quick_start_for_edge.md)。

## 配置主机
可先按 [配置主机（边缘）](../../../setup/mpsoc#step1-setup-cross-compiler) 自动完成主机环境；或按下述步骤手动配置。

1. 下载 [sdk-2022.1.0.0.sh](https://www.xilinx.com/bin/public/openDownload?filename=sdk-2022.1.0.0.sh)

2. 安装交叉编译环境，按安装程序提示操作。

**请在本地 Linux 主机上安装，勿在 Docker 容器内安装。**
```
./sdk-2022.1.0.0.sh
```
建议将 SDK 安装到 `~/petalinux_sdk_2022.1`。无论选择何种路径，请确保该目录具有读写权限。  
下文以安装到 `~/petalinux_sdk_2022.1` 为例。

3. 安装完成后，按提示执行：
```
source ~/petalinux_sdk_2022.1/environment-setup-cortexa72-cortexa53-xilinx-linux
```
若关闭当前终端，在新终端中需重新执行上述命令。

4. 下载 [vitis_ai_2022.1-r2.5.0.tar.gz](https://www.xilinx.com/bin/public/openDownload?filename=vitis_ai_2022.1-r2.5.0.tar.gz)，并解压安装到 PetaLinux（SDK）的 sysroot 中：
```
rm -r ~/petalinux_sdk_2022.1/sysroots/cortexa72-cortexa53-xilinx-linux/usr/share/cmake/XRT/
tar -xzvf vitis_ai_2022.1-r2.5.0.tar.gz -C ~/petalinux_sdk_2022.1/sysroots/cortexa72-cortexa53-xilinx-linux
```

## 编译 VART
若要修改 VART 源码，请在 `Vitis-AI/src/Vitis-AI-Runtime/VART` 下查看与编辑。

* unilog
```
cd Vitis-AI/src/Vitis-AI-Runtime/VART/unilog
./cmake.sh --clean
```
* xir
```
cd Vitis-AI/src/Vitis-AI-Runtime/VART/xir
./cmake.sh --clean
```
* target_factory
```
cd Vitis-AI/src/Vitis-AI-Runtime/VART/target_factory
./cmake.sh --clean
```
* vart
```
cd Vitis-AI/src/Vitis-AI-Runtime/VART/vart
./cmake.sh --clean
```
各子模块编译完成后，库与测试程序会生成在 `~/build/build.linux.2022.1.aarch64.Debug/` 下。  
以 `unilog` 为例：`libunilog.so` 位于 `~/build/build.linux.2022.1.aarch64.Debug/unilog/src`，测试程序在  
`~/build/build.linux.2022.1.aarch64.Debug/unilog/test`。  
库默认会安装到交叉编译环境中，安装路径为：`<SDK 安装路径>/sysroots/aarch64-xilinx-linux/install/Debug/lib`

若要减小生成库体积，可执行：
```
./cmake.sh --cmake-options='-DCMAKE_CXX_FLAGS_RELEASE=-s'
```

更多参数见下表。

 <summary><b>VART 各模块编译命令 </b></summary>
 
| 序号 | 命令 | 说明 |
| :--- | :----------------------- | :----------------------------------------------------------- |
| 1    | ./cmake.sh --help        | 显示帮助                              |
| 2    | ./cmake.sh --clean       | 构建前先清空构建目录                              |
| 3    | ./cmake.sh --build-only  | 仅构建，不安装库                  |
| 4    | ./cmake.sh --type[=TYPE] | 构建类型，可选 {release, debug（默认）}            |
| 5    | ./cmake.sh --pack[=FORMAT]           | 打包并指定格式，可选 {deb, rpm}         |
| 6    | ./cmake.sh --build-dir[=DIR]           | 指定构建目录    |
| 7    | ./cmake.sh --install-prefix[=PREFIX]   | 指定安装前缀         |
| 8    | ./cmake.sh --cmake-options[=OPTIONS]   | 追加 CMake 选项        |

