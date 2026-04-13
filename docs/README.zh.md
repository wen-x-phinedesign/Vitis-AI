<table class="sphinxhide">
 <tr>
   <td align="center"><img src="https://raw.githubusercontent.com/Xilinx/Image-Collateral/main/xilinx-logo.png" width="30%"/><h1>Vitis AI</h1>
   </td>
 </tr>
</table>

Xilinx&reg; Vitis&trade; AI 是面向 Xilinx 硬件平台（含边缘设备与 Alveo 加速卡）的 AI 推理开发栈。

它包含优化 IP、工具、库、模型与示例设计，强调高效与易用，以充分释放 Xilinx FPGA 与 ACAP 上的 AI 加速潜力。

![Vitis AI 架构](images/Vitis-AI-arch.png)

Vitis AI 的主要组件包括：

-   AI Model Zoo — 大量预优化模型，可直接部署于 Xilinx 器件。

-   AI Optimizer — 可选模型优化器，剪枝最高约 90%（需单独商业授权）。

-   AI Quantizer — 支持量化、校准与微调。

-   AI Compiler — 将量化模型编译为高效指令集与数据流。

-   AI Profiler — 深入分析 AI 推理实现的效率与资源利用。

-   AI Library — 面向边缘到云的高层次优化 C++ API。

-   DPU — 可扩展、可定制的深度学习处理器 IP。

各 DPU 命名与说明见 [DPU Nomenclature](https://github.com/Xilinx/Vitis-AI/blob/master/docs/images/dpu_naming.md)。

## 参考资料
- [Vitis AI 概览](https://www.xilinx.com/products/design-tools/vitis/vitis-ai.html)
- [Vitis AI User Guide](https://www.xilinx.com/html_docs/vitis_ai/2_0/index.html)
- [Vitis AI Model Zoo（性能与精度）](../models/AI-Model-Zoo)
- [Vitis AI Tutorials](https://github.com/Xilinx/Vitis-Tutorials/tree/master/Machine_Learning)
- [开发者文章](https://developer.xilinx.com/en/get-started/ai.html)

## [系统要求](learn/system_requirements.md)

## 问题与支持
- [FAQ](quick-start/faq.md)
- [Vitis AI 论坛](https://forums.xilinx.com/t5/AI-and-Vitis-AI/bd-p/AI)
- [第三方源码](reference/Thirdpartysource.md)

> 英文原文见 [README.md](./README.md)。
