# missionluna

一套航天任务控制台风格的 Rainmeter 皮肤，适合深色桌面。时钟、系统状态和音频迹线排成一列，默认放在屏幕右侧，给左侧的月球留出空间。

<img src="preview-hud.png" width="352" alt="黑底上的 missionluna，依次为本地时间与 UTC、五行系统读数和对称音频迹线">

上图用固定示例数据在 Rainmeter 4.5.26 中渲染。加载皮肤后显示本机数据。
另见 [1.0 版桌面搭配示例](preview.png)，其中的[月球壁纸](https://steamcommunity.com/sharedfiles/filedetails/?id=2157202681)需另行获取。

## 组件

| 组件 | 文件 | 内容 |
| --- | --- | --- |
| Clock | [Clock.ini](Clock/Clock.ini) | 本地时间、UTC 偏移、日期、星期和不受本地夏令时影响的 [UTC 时间](https://docs.rainmeter.net/manual/measures/time/#DaylightSavingTime) |
| System | [System.ini](System/System.ini) | CPU、GPU、内存、磁盘空间占用率和网络下行速率 |
| Visualizer | [Media.ini](Media/Media.ini) | 默认音频输出的 [RMS 电平](https://docs.rainmeter.net/manual/measures/audiolevel/)。静音后迹线逐渐移出，只留下刻度 |

## 安装与摆放

1. 在 Windows 10 或更新系统上安装 [Rainmeter](https://www.rainmeter.net/) 和 [Oxanium](https://fonts.google.com/specimen/Oxanium) 字体。建议使用 Rainmeter 4.5.26 或更高版本，并安装 Light、Regular 和 Medium 三种字重。
2. 将整个 `missionluna` 文件夹放到 Rainmeter 的 `Skins` 目录，在管理器中刷新皮肤列表。
3. 按需加载 `missionluna\Clock`、`missionluna\System` 和 `missionluna\Media`。三个组件都能单独使用。

首次加载时，三个组件在工作区右侧自上而下排列。Rainmeter 会保留已保存的位置。可直接拖动组件，或在右键菜单选择 **Restore default position**，将该组件移回默认位置。启用了鼠标穿透时，可从 Rainmeter 托盘菜单进入对应组件的菜单。

## 调整显示

编辑 [@Resources/Variables.inc](@Resources/Variables.inc) 后刷新相应组件。

| 设置 | 默认值 | 作用 |
| --- | --- | --- |
| `UIScale` | `1.0` | 同时缩放三个组件的字号、列宽、行距和刻度。可试 `0.85` 或 `1.25`，再按需恢复各组件的默认位置 |
| `FontMain` | `Oxanium` | 统一字体系列 |
| `DiskDrive` | `C:` | 选择磁盘。盘符不可用时显示 `--` |
| `TraceGain` | `2.0` | 调整音频迹线的灵敏度，不改变系统音量 |
| `GPUReader` | `Plugin` | 使用内置的 UsageMonitor。改成 `Calc` 可跳过插件，GPU 一行显示 `--` |

GPU 读数需要 Windows 10 1709 或更新系统及可用的 GPU Engine 性能计数器。[UsageMonitor](https://docs.rainmeter.net/manual/measures/usagemonitor/) 汇总多个引擎的使用率，皮肤最高显示 100%，可能与任务管理器不同。若本机无法加载该插件，请在加载 System 前将 `GPUReader` 改为 `Calc`。

从 1.0 版升级时，请保留新版共享文件，再迁移自己的设置。时区偏移现在自动计算，无需再填写 `TimeZoneLabel`。
