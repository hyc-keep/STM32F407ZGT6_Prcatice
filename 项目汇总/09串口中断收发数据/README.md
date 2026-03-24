# 09 串口中断收发数据

## 功能

- 初始化 USART1（9600, 8N1）
- 接收中断（RXNE）触发后读取 1 字节并原样回发（echo）

## 硬件引脚

- USART1_TX：PA9
- USART1_RX：PA10

## 打开方式

- Keil5 打开 `USER/project.uvprojx`

## 运行现象

- 串口工具发送任意字符，板端会回显同样的字符
