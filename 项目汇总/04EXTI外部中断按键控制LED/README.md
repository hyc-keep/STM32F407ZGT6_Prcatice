# 04 EXTI 外部中断按键控制LED

## 功能

- 使用 EXTI 外部中断响应按键
- EXTI0（PA0）触发：点亮 LED1、熄灭 LED2
- EXTI15_10（PC13）触发：点亮 LED2、熄灭 LED1

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF6（低电平点亮）
- KEY1：PA0（上升沿触发 EXTI0）
- KEY2：PC13（上升沿触发 EXTI13）

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- 触发 PA0 对应按键：LED1 亮、LED2 灭
- 触发 PC13 对应按键：LED2 亮、LED1 灭
