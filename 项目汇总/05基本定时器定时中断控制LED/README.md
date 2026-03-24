# 05 基本定时器定时中断控制LED

## 功能

- 使用 TIM6 / TIM7 定时更新中断
- TIM6 中断：点亮 LED1、熄灭 LED2
- TIM7 中断：点亮 LED2、熄灭 LED1

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF8（低电平点亮）

## 定时参数（工程默认）

- TIM6：约 200ms
- TIM7：约 400ms

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- LED1/LED2 以不同周期在中断中切换亮灭
