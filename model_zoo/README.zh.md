<table width="100%">
  <tr width="100%">
    <td align="center"><img src="https://www.xilinx.com/content/dam/xilinx/imgs/press/media-kits/corporate/xilinx-logo.png" width="30%"/><h1>Vitis AI Model Zoo</h1>
    </td>
 </tr>
 </table>

# 简介
本目录包含经优化的深度学习模型，用于加速 Xilinx&trade; 平台上的推理部署，应用涵盖 ADAS/AD、医疗、安防、机器人、数据中心等。可直接使用这些免费预训练模型体验深度学习加速。

<p align="left">
  <img width="1264" height="420" src="images/vitis_ai_model_zoo.png">
</p>

## Vitis-AI 2.5 Model Zoo 新特性
1. 新增 14 个模型，合计 134 个模型，覆盖 TensorFlow 1.x、TensorFlow 2.x 与 PyTorch 等框架。</br>

2. 持续丰富模型类型，覆盖更广应用领域。</br>

2.1 增加更多面向云场景的参考模型，如文本检测、端到端 OCR 等。</br>

2.2 在 VCK5000 上增加 Transformer 类模型，如 BERT-base NLP、Vision Transformer (ViT) 等。</br>

2.3 丰富 OFA 优化模型，如超分辨率 OFA-RCAN、目标检测 OFA-YOLO 等。</br>

2.4 面向工业视觉与 SLAM，提供兴趣点检测与描述模型、分层定位模型等。</br>

3. 易用性：按应用类别改进模型索引，使用更便捷。</br>

4. 提供 38 个面向 AMD EPYC™ CPU 的模型（含常用基础版与优化版）。</br>


## 模型详情
下表汇总全部模型的应用、框架、输入尺寸、计算量（Flops）以及浮点与量化精度等信息。**完整大表仅维护于英文 [README.md](./README.md)**（含 Classification 及后续各节数千行表格），请对照阅读或检索。

### 命名规则
模型名格式：`F_M_(D)_H_W_(P)_C_V`
* `F`：训练框架，`tf` 为 TensorFlow 1.x，`tf2` 为 TensorFlow 2.x，`pt` 为 PyTorch
* `M`：模型名称
* `D`：数据集；若为非公开数据则可省略
* `H`：输入高度
* `W`：输入宽度
* `P`：剪枝比例（算力削减程度）；未剪枝则可省略
* `C`：单张图像计算量（Gops）
* `V`：Vitis-AI 版本

示例：`pt_fadnet_sceneflow_576_960_0.65_154G_2.5` 表示使用 PyTorch 与 SceneFlow 数据集训练的 FADNet，输入 `576*960`，约 65% 剪枝，单张 154 Gops，Vitis-AI 版本 `2.5`。

### 模型索引（章节锚点与英文一致）

- 表中 OPS 按 FLOPs 统计
- 若无特殊说明，Float / Quantized Accuracy 默认指 top1 或 top1/top5
- 提供 AMD EPYC™ CPU 版本的模型以 <html>&#11088;</html> 标注
- CPU 模型详情与下载见 [UIF](https://github.com/amd/UIF)
- 支持任务（链接指向英文 README 内锚点）：
    - [Classification](#Classification) 
    - [Detection](#Detection) 
    - [Segmentation](#Segmentation) 
    - [NLP](#NLP) 
    - [Text-OCR](#Text-OCR)
    - [Surveillance](#Surveillance) 
    - [Industrial-Vision-Robotics](#Industrial-Vision-Robotics) 
    - [Medical-Image-Enhancement](#Medical-Image-Enhancement)

**请继续阅读 [README.md](./README.md) 自「Classification」节起的完整模型列表。**

> 英文原文见 [README.md](./README.md)。
