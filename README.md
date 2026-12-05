# 本科与硕士毕业研究 · Undergraduate and Master's Thesis Projects

这个仓库整理了我在西北农林科技大学的两项毕业研究，包括本科阶段的地形水流方向计算和硕士阶段的苹果树冠层光照模拟。代码、样例数据和历史结果可直接浏览。

This repository collects my undergraduate and master's thesis projects at Northwest A&F University. It includes a C# tool for terrain flow analysis and a C++ prototype for canopy illumination simulation.

## 本科 · DEM 平地水流方向计算（2015）

**毕业设计**　基于 DEM 的平地水流方向处理算法设计与实现

读取数字高程模型（DEM）的栅格数据，用单流向或多流向方法估计地表水流方向。项目提供 C# Windows Forms 源码和不同分辨率的 DEM 样例。

```mermaid
flowchart LR
    A["DEM 高程栅格"] --> B["识别平地并处理地形"]
    B --> C["计算单流向或多流向"]
    C --> D["水流方向结果"]
```

- [项目源码](./undergraduate-dem/LS_Tool/main/) · [Visual Studio 解决方案](./undergraduate-dem/LS_Tool/LengthSlope.sln) · [示例 DEM 数据](./undergraduate-dem/data/)
- [毕业论文](https://1drv.ms/b/s!ArS4irhKYi7tmVBKrSRqXTtjxAoy?e=aBGRTg) · [答辩幻灯片](https://1drv.ms/p/s!ArS4irhKYi7tmVFaJnC2JyO2gSAD?e=1hxYxL) · [软件演示](https://1drv.ms/v/s!ArS4irhKYi7tmU90yMFnjMDYuMTS?e=i9dmQc)

## 硕士 · 苹果树冠层光照模拟（2018）

**毕业论文**　苹果树冠层光照模型关键技术研究

研究以植物点云建模和光线追踪为基础，分析苹果树冠层的受光分布。仓库中的 C++ 原型读取场景和 OBJ 植物网格，通过光线追踪或光子映射生成模拟图像。

```mermaid
flowchart LR
    A["数字植物场景与光源"] --> B["追踪光线或光子"]
    B --> C["计算叶片与冠层受光"]
    C --> D["光照分布示意与渲染图像"]
```

- [C++ 项目与配套材料](./masters-canopy/) · [Code::Blocks 项目](./masters-canopy/PhotonMapping0308.cbp) · [原始类图](./masters-canopy/Document/ClassDiagram.png) · [历史运行结果](./masters-canopy/运行结果/)
- [毕业论文](https://1drv.ms/b/s!ArS4irhKYi7tmVLdz6QvoJ8pp4Bz?e=Cw8IiT) · [答辩幻灯片](https://1drv.ms/b/s!ArS4irhKYi7tmVPJDVSdfcvbMTOg?e=cTTgYS)

硕士项目代码参考了[古裔正](https://sites.google.com/view/zsyzgu)的工作，原始归属说明随源码保留。

## 运行条件

- 本科项目的原始目标是 .NET Framework 2.0，界面使用第三方 `ToggleSwitch.dll`。如需构建，请在 `undergraduate-dem/LS_Tool/main/lib/` 提供兼容版本。旧的 ClickOnce 清单签名已关闭。
- 硕士项目的原始构建配置是 Code::Blocks。运行时从 `masters-canopy/` 启动，以便找到 `scene.txt` 和相对路径下的模型文件。
- 这次整理核对了项目文件、源码和样例路径。旧工具链仍需实际复现。

论文和演示链接沿用[个人主页](https://jizhang02.github.io/about/#zh)。流程图概括研究方法，历史结果见各项目目录。
