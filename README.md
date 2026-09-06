# missionluna

现代航天器任务控制风格的 Rainmeter 皮肤套件。

设计语言：黑白灰、大量留白、精确排版、克制的技术刻度。没有霓虹、没有外发光、没有闭合卡片边框。

## 组件

| 组件 | 文件 | 内容 |
| --- | --- | --- |
| Clock | `Clock/Clock.ini` | 本地时间、日期/星期、UTC |
| System | `System/System.ini` | CPU / GPU / 内存 / 磁盘 / 网络下行速率 |
| Visualizer | `Media/Media.ini` | 示波器风格的线性音频反馈 |

说明：`Media/Media.ini` 实现的是 Visualizer 组件，因此该皮肤元数据中的
`Name=Visualizer`。

## 依赖

- Rainmeter 4.5+
- Windows 10 Fall Creators Update 或更高（System 的 GPU 数据依赖
  `UsageMonitor` 插件的 `GPU Engine` 性能计数器）
- Oxanium 字体（[Google Fonts](https://fonts.google.com/specimen/Oxanium)），
  已安装时无需其他步骤

## 安装

1. 将整个 `missionluna` 文件夹放入 Rainmeter 的 `Skins` 目录
   （当前环境为 `C:\Projects\002_Tools\Rainmeter\Skins`）。
2. 在 Rainmeter 管理器中刷新皮肤列表。
3. 依次加载 `missionluna\Clock`、`missionluna\System`、
   `missionluna\Media`，然后拖动到壁纸右侧负空间。

## 常用修改

颜色、字体、行距等集中在 `@Resources/Variables.inc`，编辑后刷新皮肤即可。

- `ClockTimeSize`：中央时间字号
- `TimeZoneLabel`：Clock 顶部显示的区域时区标签
- `DiskDrive`：System 监视的磁盘盘符
- `TraceGain`：音频迹线灵敏度

## 实现取舍

- System 的磁盘项显示所选磁盘的**占用百分比**。设计示例中的 `DISK 32°C`
  需要 HWiNFO/CoreTemp 一类额外依赖，不符合本项目的轻量化约束，因此不内置。
- GPU 占用通过系统性能计数器取得并限制在 0–100%，多引擎同时工作时的极端读数
  会被钳制，避免出现超过 100% 的困惑数值。
- Visualizer 使用 AudioLevel 的 RMS 包络生成上下对称的线性迹线；Rainmeter
  的 AudioLevel 不提供原始 PCM 波形采样，因此不强行用 Lua/自定义插件模拟真实示波器。
