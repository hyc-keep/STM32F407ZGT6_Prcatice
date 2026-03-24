# 02 点亮LED（系统定时器非中断方式）

## 功能

- 使用 SysTick 寄存器轮询实现 `Delay_ms` / `Delay_us`
- LED1 以约 500ms 闪烁
- LED2 以约 5ms 闪烁（示例中用 `Delay_us(5000)`）

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF6（低电平点亮）

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- LED1 慢闪
- LED2 快闪
