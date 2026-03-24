# 01 点亮LED（系统定时器中断方式）

## 功能

- 使用 SysTick 1ms 中断实现 `Delay_ms`
- LED1 与 LED2 以约 500ms 周期交替闪烁

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF8（低电平点亮）

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- LED1 亮灭 500ms
- LED2 亮灭 500ms
- 循环往复
