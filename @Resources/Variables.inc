[Variables]
; Edit these first. Scale is a multiplier, e.g. 0.9 / 1.0 / 1.25.
UIScale=1.0
FontMain=Oxanium
DiskDrive=C:
TraceGain=2.0
; Use Calc instead of Plugin to skip UsageMonitor on systems without counters.
GPUReader=Plugin

; Neutral palette. Alpha 1 keeps the gaps draggable without a visible panel.
ColorPrimary=230,230,230
ColorSecondary=153,153,153
ColorMuted=102,102,102
ColorLine=51,51,51
ColorGrid=51,51,51,150
ColorTrace=230,230,230,195
ColorSurface=0,0,0,1

; Type in points. Use weights from the same family throughout.
ClockTimeSize=(76*#UIScale#)
CaptionSize=(9*#UIScale#)
ReadingSize=(11*#UIScale#)
UTCSize=(10*#UIScale#)
CaptionSpacing=(1.5*#UIScale#)
DetailSpacing=(0.5*#UIScale#)

; Align the other meters with the ink, inside the large digits' side bearings.
Inset=(Round(6*#UIScale#))
ColumnWidth=(Round(248*#UIScale#))
RightX=(#Inset#+#ColumnWidth#)
SkinW=(#RightX#+#Inset#)

RowStep=(Round(24*#UIScale#))
GroupGap=(Round(12*#UIScale#))
LabelTop=(Round(2*#UIScale#))
SystemHeight=(4*#RowStep#+#GroupGap#+Round(20*#UIScale#))
ScopeTop=(Round(22*#UIScale#))
ScopeHalf=(Round(32*#UIScale#))
ScopeAxis=(#ScopeTop#+#ScopeHalf#-1)

; First activation only. Rainmeter remembers subsequent moves.
SystemTop=(Round(194*#UIScale#))
MediaTop=(#SystemTop#+#SystemHeight#+Round(28*#UIScale#))
StackHeight=(#MediaTop#+#ScopeTop#+2*#ScopeHalf#)
StackX=(Round(#WORKAREAX#+Min(#WORKAREAWIDTH#*0.60,#WORKAREAWIDTH#-#SkinW#-16)))
StackY=(Round(#WORKAREAY#+Max(12,(#WORKAREAHEIGHT#-#StackHeight#)/2)))

[StyleText]
X=#Inset#
FontFace=#FontMain#
FontSize=#ReadingSize#
FontColor=#ColorSecondary#
StringAlign=Left
AntiAlias=1

[StyleCaption]
FontSize=#CaptionSize#
FontWeight=500
StringCase=Upper
InlineSetting=CharacterSpacing | 0 | #CaptionSpacing#
UpdateDivider=-1
