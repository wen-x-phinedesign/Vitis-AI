<table class="sphinxhide">
 <tr width="100%">
    <td align="center"><img src="https://raw.githubusercontent.com/Xilinx/Image-Collateral/main/xilinx-logo.png" width="30%"/><h1>参考设计</h1>
    </td>
 </tr>
</table>

# 简介

AMD-Xilinx 提供多种硬件 IP 覆盖（overlay），以适配不同硬件架构与任务需求。请根据下表选择合适 IP。


## 边缘 IP


<table>
<thead>
  <tr>
    <th width="10%" align="center"><h3><b>IP 名称</b></hr></th>
    <th width="5%" align="center"><h3><b>支持平台</b></hr></th>
    <th width="50%" align="center"><h3><b>说明</b></hr></th>
    <th width="30%" align="center"><h3><b>下载</b></hr></th>
    <th width="5%" align="center"><h3><b>产品指南</b></hr></th>
  </tr>
</thead>
<tbody>
  <tr>
    <td align="center">DPUCZDX8G</td>
    <td align="center">MPSoC</td>
    <td align="center">通用 CNN 推理 16nm DPU，支持完整 Vitis AI Model Zoo；DPU 核心由可编程逻辑实现；边缘侧支持 Vitis 与 Vivado 流程。</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCZDX8G.tar.gz">下载</a></td>
    <td align="center"><a href="https://docs.xilinx.com/r/en-US/pg338-dpu">PG338</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8G</td>
    <td align="center">VCK190</td>
    <td align="center">通用 CNN 推理 7nm DPU，面向 ACAP，支持完整 Model Zoo；结合 AIE 与 PL；边缘侧支持 Vitis 流程。</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8G.tar.gz">下载</a></td>
    <td align="center"><a href="https://docs.xilinx.com/r/en-US/pg389-dpucvdx8g">PG389</a></td>
  </tr>
</tbody>
</table>

## 云端 IP

<table>
<thead>
  <tr>
    <th width="10%" align="center"><h3><b>IP 名称</b></hr></th>
    <th width="5%" align="center"><h3><b>支持平台</b></hr></th>
    <th width="50%" align="center"><h3><b>说明</b></hr></th>
    <th width="30%" align="center"><h3><b>下载</b></hr></th>
    <th width="5%" align="center"><h3><b>产品指南</b></hr></th>
  </tr>
</thead>
<tbody>
  <tr>
    <td align="center">DPUCAHX8H</td>
    <td align="center">U50/U50lv/U280/U55c</td>
    <td align="center">高吞吐 CNN 推理 16nm DPU，面向 HBM 优化；核心由 PL 实现；支持 Xilinx shell 集成。</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCAHX8H.tar.gz">下载</a></td>
    <td align="center"><a href="https://docs.xilinx.com/r/en-US/pg367-dpucahx8h">PG367</a></td>
  </tr>
  <tr>
    <td align="center">DPUCADF8H</td>
    <td align="center">U200/U250</td>
    <td align="center">高吞吐 CNN 推理 16nm DPU，面向 DDR 优化；核心由 PL 实现；支持 Xilinx shell 集成。</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCADF8H.tar.gz">下载</a></td>
    <td align="center"><a href="https://docs.xilinx.com/r/en-US/pg400-dpucadf8h">PG400</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8H_2pe_miscdwc</td>
    <td rowspan="5" align="center">VCK5000</td>
    <td rowspan="5" align="center">面向 ACAP 的高吞吐 7nm DPU；计算引擎基于 FPGA AIE；支持 Xilinx shell 集成。</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8H_2pe_miscdwc.tar.gz">下载</a></td>
    <td rowspan="5" align="center"><a href="https://docs.xilinx.com/r/en-US/pg403-dpucvdx8h">PG403</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8H_4pe_miscdwc</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8H_4pe_miscdwc.tar.gz">下载</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8H_6pe_misc</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8H_6pe_misc.tar.gz">下载</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8H_6pe_dwc</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8H_6pe_dwc.tar.gz">下载</a></td>
  </tr>
  <tr>
    <td align="center">DPUCVDX8H_8pe_normal</td>
    <td align="center"><a href="https://www.xilinx.com/bin/public/openDownload?filename=DPUCVDX8H_8pe_normal.tar.gz">下载</a></td>
  </tr>
</tbody>
</table>

> 英文原文见 [README.md](./README.md)。
