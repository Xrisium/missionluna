# CHANGELOG

## [1.1.0] - 开发中

- 三个组件共用列宽、字体和缩放设置。首次加载时排在工作区右侧，已有位置保持不变。可从右键菜单恢复单个组件的位置。
- Clock 根据本地时间和 UTC 自动计算偏移，每分钟重绘。日期与 UTC 并排显示，星期统一使用英文大写。
- System 对齐标签和读数，弱化单位，缩短 GPU 和内存读数的更新间隔。盘符不可用时显示 `--`，可通过 `GPUReader=Calc` 跳过 UsageMonitor。
- Visualizer 改用随尺寸变化的开放刻度。静音后等待最后的迹线移出，再暂停绘制，恢复声音后自动继续。

## [1.0.0] - 2026-09-07

首个正式发布的 1.0.0 版本。

新增：

- `Clock/Clock.ini`：本地时间、日期与星期、UTC 读数。
- `System/System.ini`：CPU、GPU、内存、磁盘、网络下行速率。
- `Media/Media.ini`：对称线性示波器风格音频迹线。
- `@Resources/Variables.inc`：共享字体、颜色、几何与系统变量。
- 根目录 `README.md`、`CHANGELOG.md`。
