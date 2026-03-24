# 10 超声波测距

## 功能

- 使用 HC-SR04（或同类）超声波模块进行测距
- 通过 USART1 输出距离（单位：mm）

## 硬件引脚

- TRIG：PB6（输出，默认低电平）
- ECHO：PE6（输入）
- USART1_TX：PA9
- USART1_RX：PA10

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- 串口周期打印：`distance is xxx mm`
