<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI v2.5</h1>
    </td>
 </tr>
 </table>

> 英文原文见 [README.md](./README.md)。

# 简介
安装 `Vitis AI` 库有两种方式，如下所示。
* 通过配置 PetaLinux **在构建时** 重编整个系统。（Build-Time）
* **在运行时** 在线安装 VAI2.5。（Run-Time）

# 通过配置 PetaLinux 重编系统
若希望在用 PetaLinux 生成系统镜像时把 VAI2.5 安装进 rootfs，需要先取得 VAI2.5 的 recipe。

可通过以下两种方式获得 VAI2.5 的 recipe：
* 使用本仓库中的 `recipes-vitis-ai`。
* 升级 PetaLinux eSDK。

## 如何使用 `recipes-vitis-ai`

**注意**  
`recipes-vitis-ai` **默认启用 Vitis 流程**。若要在 Vivado 流程中使用，请在 `recipes-vitis-ai/vart/vart_2.5.bb` 中注释掉下面这一行：
```bash
#PACKAGECONFIG_append = " vitis"
```

1. 将 `recipes-vitis-ai` 目录复制到 `<petalinux 工程>/project-spec/meta-user/`
```bash
cp Vitis-AI/setup/petalinux/recipes-vitis-ai <petalinux 工程>/project-spec/meta-user/
```

2. 编辑 `<petalinux 工程>/project-spec/meta-user/conf/user-rootfsconfig` 文件，在末尾追加如下行：
```
CONFIG_vitis-ai-library
CONFIG_vitis-ai-library-dev
CONFIG_vitis-ai-library-dbg
```

3. 加载（source）PetaLinux 工具环境并执行 `petalinux-config -c rootfs`。在菜单中选择：
```
Select user packages --->
Select [*] vitis-ai-library
```
然后保存并退出。

4. 执行 `petalinux-build`

另请注意：
* 上述步骤成功后，vitis-ai-library、VART2.5 及其依赖包都会安装到 rootfs 镜像中。
* 若要在**目标机**上编译示例，请选择 `vitis-ai-library-dev` 与 `packagegroup-petalinux-self-hosted`，然后重新编译系统。
* 若要使用 vaitracer 工具，请选择 `vitis-ai-library-dbg`，并将 `recipes-vai-kernel` 目录复制到 `<petalinux 工程>/project-spec/meta-user/`，然后重新编译系统。
```bash
cp Vitis-AI/setup/petalinux/recipes-vai-kernel <petalinux 工程>/project-spec/meta-user/
```

## 如何使用「升级 PetaLinux eSDK」
执行以下命令升级 PetaLinux。
```bash
source <petalinux-v2022.1>/settings
petalinux-upgrade -u ‘http://petalinux.xilinx.com/sswreleases/rel-v2022/sdkupdate/2022.1_update1/’ -p ‘aarch64’
```
完成后，可在 `<petalinux 工程>/components/yocto/layers/meta-vitis-ai` 中找到 `vitis-ai-library_2.5.bb` recipe。  
PetaLinux 升级的更多说明见 [PetaLinux Upgrade](https://xilinx.github.io/kria-apps-docs/main/build/html/docs/build_petalinux.html)。

请注意：`2022.1_update1` 大约在 Vitis 2.5 发布后约 1 个月推出，`2022.1_update1` 的名称可能会变更，请按实际情况修改。


# 在线安装 VAI2.5
若在线安装 VAI2.5，可在板卡上直接执行 `dnf install vitis-ai-library`。

另请注意：
* 在 **`Petalinux VAI2.5 update`** 发布之前，安装的可能是旧版 Vitis AI。通常 **`Petalinux VAI2.5 update`** 会在 Vitis 2.5 发布后约 1 个月推出。
* 若使用本方式，请确保板卡已连接互联网。
