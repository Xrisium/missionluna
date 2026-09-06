# missionluna

现代航天器任务控制/飞控计算机/NASApunk 风格的 Rainmeter 皮肤套件。

持续开发中。

## 效果预览

![项目概况](preview.png)

示例背景 (来自 [steamcommunity](https://steamcommunity.com/sharedfiles/filedetails/?id=2157202681) ) 仅用于风格搭配建议，不是本项目的一部分。

效果预览包含 Clock 和 System 组件。

## 组件

| 组件 | 文件 | 内容 |
| --- | --- | --- |
| Clock | `Clock/Clock.ini` | 本地时间、日期/星期、UTC |
| System | `System/System.ini` | CPU / GPU / 内存 / 磁盘占用率 / 网络下行速率 |
| Visualizer | `Media/Media.ini` | 示波器风格的线性音频反馈 |

说明：`Media/Media.ini` 实现的是 Visualizer 组件，因此该皮肤元数据中的
`Name=Visualizer`。

## 依赖

- Rainmeter 4.5+
- Windows 10 Fall Creators Update 或更高（System 的 GPU 数据依赖
  `UsageMonitor` 插件的 `GPU Engine` 性能计数器）
- Oxanium 字体（[Google Fonts](https://fonts.google.com/specimen/Oxanium) 或 [GitHub](https://github.com/sevmeyer/oxanium)），未内嵌，需自行下载并安装

## 安装

1. 将整个 `missionluna` 文件夹放入 Rainmeter 的 `Skins` 目录。
2. 在 Rainmeter 管理器中刷新皮肤列表。
3. 依次加载 `missionluna\Clock`、`missionluna\System`、
   `missionluna\Media`，然后拖动到合适位置。

## 常用修改

颜色、字体、行距等集中在 `@Resources/Variables.inc`，编辑后刷新皮肤即可。

- `ClockTimeSize`：中央时间字号
- `TimeZoneLabel`：Clock 顶部显示的区域时区标签
- `DiskDrive`：System 监视的磁盘盘符
- `TraceGain`：音频迹线灵敏度
