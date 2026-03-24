# 06 通用定时器定时中断控制LED

## 功能

- 使用 TIM2 / TIM9 更新中断
- TIM2 中断：点亮 LED1、熄灭 LED2
- TIM9 中断：点亮 LED2、熄灭 LED1

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF6（低电平点亮）

## 定时参数（工程默认）

- TIM2：约 500ms
- TIM9：约 1s

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- LED1/LED2 以不同周期在中断中切换亮灭
