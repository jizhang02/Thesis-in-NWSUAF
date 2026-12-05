# 本科与硕士毕业研究

中文 | [English](./README.en.md)

这个仓库整理了我在西北农林科技大学的两项毕业研究，包括本科阶段的地形水流方向计算和硕士阶段的苹果树冠层光照模拟。代码、样例数据和历史结果可直接浏览。

## 本科 · DEM 平地水流方向计算（2015）

**毕业设计**　基于 DEM 的平地水流方向处理算法设计与实现

- **论文主旨**　解决数字高程模型（DEM）中平坦栅格缺少高程差、难以确定水流方向的问题，设计并实现平地流向处理工具。
- **结论**　现存项目实现了从 DEM 栅格到流向和坡度坡长（LS）因子输出的流程，并保留了不同分辨率的样例地形。
- **关键技术**　DEM 栅格处理、平地与洼地处理、D8 单流向、D∞ 流向计算与汇流权重分配、坡度坡长因子计算。
- **编程语言**　C#（Windows Forms）。

```mermaid
flowchart LR
    A["DEM 高程栅格"] --> B["识别平地并处理地形"]
    B --> C["计算单流向或多流向"]
    C --> D["水流方向结果"]
```

![原始 DEM 地形与坡度坡长因子分布图](./undergraduate-dem/LS_Tool/main/logo10.jpg)

*本科项目原图，左侧是输入 DEM，右侧是坡度坡长（LS）因子分布。*

- [项目源码](./undergraduate-dem/LS_Tool/main/) · [Visual Studio 解决方案](./undergraduate-dem/LS_Tool/LengthSlope.sln) · [示例 DEM 数据](./undergraduate-dem/data/)
- [毕业论文](https://1drv.ms/b/s!ArS4irhKYi7tmVBKrSRqXTtjxAoy?e=aBGRTg) · [答辩幻灯片](https://1drv.ms/p/s!ArS4irhKYi7tmVFaJnC2JyO2gSAD?e=1hxYxL) · [软件演示](https://1drv.ms/v/s!ArS4irhKYi7tmU90yMFnjMDYuMTS?e=i9dmQc)

## 硕士 · 苹果树冠层光照模拟（2018）

**毕业论文**　苹果树冠层光照模型关键技术研究

- **论文主旨**　构建苹果树冠层的三维模型，模拟光线在冠层中的传播，以研究不同位置的受光分布。
- **结论**　现存 C++ 原型和运行结果展示了如何用数字植物模型和场景光源生成受光与遮阴图像，为分析冠层内部的光照差异提供可视化依据。
- **关键技术**　植物点云与三维建模、OBJ 网格读取、光线追踪、光子映射和渐进式光子映射。
- **编程语言**　C++（Code::Blocks 项目）。

```mermaid
flowchart LR
    A["数字植物场景与光源"] --> B["追踪光线或光子"]
    B --> C["计算叶片与冠层受光"]
    C --> D["光照分布示意与渲染图像"]
```

![数字植物在顶部光源下的原始渲染结果](./masters-canopy/results/canopy-preview.png)

*硕士项目原始渲染结果，展示数字植物在测试场景中的受光效果。*

- [C++ 源码](./masters-canopy/PhotonMapping_Tool/main/) · [Code::Blocks 项目](./masters-canopy/PhotonMapping_Tool/PhotonMapping0308.cbp) · [原始类图](./masters-canopy/Document/ClassDiagram.png) · [历史运行结果](./masters-canopy/results/)
- [用户手册（英文）](./masters-canopy/Document/user-manual.txt) · [设计文档（英文）](./masters-canopy/Document/design-document.txt) · [示例场景](./masters-canopy/Document/sample-scenes/)
- [毕业论文](https://1drv.ms/b/s!ArS4irhKYi7tmVLdz6QvoJ8pp4Bz?e=Cw8IiT) · [答辩幻灯片](https://1drv.ms/b/s!ArS4irhKYi7tmVPJDVSdfcvbMTOg?e=cTTgYS)

硕士项目代码参考了[古裔正](https://sites.google.com/view/zsyzgu)的工作，原始归属说明随源码保留。

## 运行条件

- 本科项目的原始目标是 .NET Framework 2.0，界面使用第三方 `ToggleSwitch.dll`。如需构建，请在 `undergraduate-dem/LS_Tool/main/lib/` 提供兼容版本。旧的 ClickOnce 清单签名已关闭。
- 硕士项目使用 Code::Blocks。请从 `masters-canopy/` 启动。默认读取 [场景](./masters-canopy/scenes/scene.txt)，模型在 [models/](./masters-canopy/models/)，纹理在 [textures/](./masters-canopy/textures/)。新渲染输出到 `results/generated-render.bmp`。
- 这次整理核对了项目文件、源码和样例路径。旧工具链仍需实际复现。

## 许可证

本仓库的原创代码和文档采用 [MIT 许可证](./LICENSE)。第三方材料遵循各自的许可条款。
