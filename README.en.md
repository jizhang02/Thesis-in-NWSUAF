# Undergraduate and Master's Thesis Projects

[中文](./README.md) | English

This repository collects my undergraduate and master's thesis projects at Northwest A&F University. It includes a C# tool for terrain flow analysis and a C++ prototype for canopy illumination simulation. The source code, sample data, and archived results are available in the project folders.

## Undergraduate · DEM-based flow direction on flat terrain (2015)

**Thesis**　Design and implementation of a DEM-based algorithm for processing flow direction on flat terrain

- **Thesis focus** — Design and implement a tool for assigning flow directions across flat cells in a digital elevation model (DEM), where equal elevations make the direction ambiguous.
- **Conclusion** — The archived project implements a workflow from DEM rasters to flow direction and slope length and steepness (LS) factor outputs. It includes sample terrain at several resolutions.
- **Key techniques** — DEM raster processing, flat and depression handling, D8 single-flow routing, D-infinity flow direction and flow partitioning, and LS factor calculation.
- **Programming language** — C# (Windows Forms).

```mermaid
flowchart LR
    A["DEM raster"] --> B["Identify flats and process terrain"]
    B --> C["Compute single or multiple flow directions"]
    C --> D["Flow direction output"]
```

![DEM input and corresponding slope length and steepness factor map](./undergraduate-dem/LS_Tool/main/logo10.jpg)

*Original project illustration showing the input DEM and a derived slope length and steepness (LS) factor map.*

- [Source code](./undergraduate-dem/LS_Tool/main/) · [Visual Studio solution](./undergraduate-dem/LS_Tool/LengthSlope.sln) · [Sample DEM data](./undergraduate-dem/data/)
- [Thesis](https://1drv.ms/b/s!ArS4irhKYi7tmVBKrSRqXTtjxAoy?e=aBGRTg) · [Defense slides](https://1drv.ms/p/s!ArS4irhKYi7tmVFaJnC2JyO2gSAD?e=1hxYxL) · [Software demo](https://1drv.ms/v/s!ArS4irhKYi7tmU90yMFnjMDYuMTS?e=i9dmQc)

## Master's · Apple-tree canopy illumination (2018)

**Thesis**　Research on key techniques for modeling illumination in apple-tree canopies

- **Thesis focus** — Build a 3D model of an apple-tree canopy and simulate how light travels through it to study how illumination varies within the canopy.
- **Conclusion** — The archived C++ prototype and results show how a digital plant model and scene lighting can be used to render illuminated and shaded regions for visual analysis.
- **Key techniques** — Plant point clouds and 3D modeling, OBJ mesh loading, ray tracing, photon mapping, and progressive photon mapping.
- **Programming language** — C++ (Code::Blocks project).

```mermaid
flowchart LR
    A["Digital plant scene and light source"] --> B["Trace rays or photons"]
    B --> C["Compute illumination on leaves and canopy"]
    C --> D["Render the simulated lighting"]
```

![A digital plant under an overhead light in the original rendering test scene](./masters-canopy/results/canopy-preview.png)

*Original rendering of the digital plant in a test scene.*

- [C++ source code](./masters-canopy/PhotonMapping_Tool/main/) · [Code::Blocks project](./masters-canopy/PhotonMapping_Tool/PhotonMapping0308.cbp) · [Original class diagram](./masters-canopy/Document/ClassDiagram.png) · [Archived results](./masters-canopy/results/)
- [User manual](./masters-canopy/Document/user-manual.txt) · [Design document](./masters-canopy/Document/design-document.txt) · [Sample scenes](./masters-canopy/Document/sample-scenes/)
- [Thesis](https://1drv.ms/b/s!ArS4irhKYi7tmVLdz6QvoJ8pp4Bz?e=Cw8IiT) · [Defense slides](https://1drv.ms/b/s!ArS4irhKYi7tmVPJDVSdfcvbMTOg?e=cTTgYS)

The master's project code draws on work by [古裔正](https://sites.google.com/view/zsyzgu). The original attribution is retained in the source files.

## Build and run

- The undergraduate project targets .NET Framework 2.0 and uses a third-party `ToggleSwitch.dll` for the UI. To build it, provide a compatible version in `undergraduate-dem/LS_Tool/main/lib/`. Legacy ClickOnce manifest signing is disabled.
- The master's project uses Code::Blocks. Run it from `masters-canopy/`. The default [scene](./masters-canopy/scenes/scene.txt) uses assets from [models/](./masters-canopy/models/) and [textures/](./masters-canopy/textures/). New renders are written to `results/generated-render.bmp`.
- The project files, source files, and sample paths were checked during consolidation. The original toolchains still need build verification.

## License

Original code and documentation in this repository are licensed under the [MIT License](./LICENSE). Third-party materials are subject to their own terms.
