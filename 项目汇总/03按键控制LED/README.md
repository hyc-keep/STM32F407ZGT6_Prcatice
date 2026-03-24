# 03 按键控制LED

## 功能

- 轮询读取按键状态
- 按下 KEY1 点亮 LED1、熄灭 LED2
- 按下 KEY2 点亮 LED2、熄灭 LED1

## 硬件引脚

- LED1：PC3（低电平点亮）
- LED2：PF7（低电平点亮）
- KEY1：PA0（高电平判定为按下）
- KEY2：PC13（高电平判定为按下）

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- 按下/松开 KEY1：LED1 亮、LED2 灭
- 按下/松开 KEY2：LED2 亮、LED1 灭
