# STM32F407ZGT6 Practice（Keil5）

本仓库收集了基于 **STM32F407ZGT6（野火开发板）** 的一系列外设练习工程，开发环境为 **Keil MDK-ARM(uVision) 5**。

## 环境说明

- MCU：STM32F407ZGT6（工程器件配置为 STM32F407ZGTx，同系列封装/容量匹配）
- IDE：Keil MDK5（工程为 ARMCC5/AC5 配置，非 AC6）
- 工程/源码编码：UTF-8（无 BOM）
- 下载器：DAP（常见为 CMSIS-DAP）
- DFP：需要安装 Keil.STM32F4xx_DFP（建议版本 ≥ 2.15.0，与工程 PackID 相匹配）

## 快速开始

1. 进入对应工程目录
2. 使用 Keil5 打开 `USER/project.uvprojx`
3. 编译并下载到板子运行

> 说明：工程的编译产物通常输出到 `OBJ/`，列表文件输出到 `LIST/`，已在根目录 `.gitignore` 中忽略，不会上传到 GitHub。

## 下载与调试（DAP）

- 编译不依赖下载器配置；如果只想编译，直接 Build 即可
- 第一次下载/调试时，如果 Keil 没有自动匹配到下载器，需要在工程选项里选择 DAP/CMSIS-DAP，并配置对应的 Flash Algorithm（STM32F4xx 1MB）
- 首次打开工程如提示缺少 RTE/DebugConfig 等生成物，Keil 会在编译/配置阶段自动生成，无需手动提交到仓库

## 工程列表

- [01点亮LED（系统定时器中断方式）](./汇总407练习2/01点亮LED（系统定时器中断方式）/)
- [02点亮LED（系统定时器非中断方式）](./汇总407练习2/02点亮LED（系统定时器非中断方式）/)
- [03按键控制LED](./汇总407练习2/03按键控制LED/)
- [04EXTI外部中断按键控制LED](./汇总407练习2/04EXTI外部中断按键控制LED/)
- [05基本定时器定时中断控制LED](./汇总407练习2/05基本定时器定时中断控制LED/)
- [06通用定时器定时中断控制LED](./汇总407练习2/06通用定时器定时中断控制LED/)
- [07通用定时器PWM控制LED呼吸灯](./汇总407练习2/07通用定时器PWM控制LED呼吸灯/)
- [08通用定时器PWM控制舵机转角](./汇总407练习2/08通用定时器PWM控制舵机转角/)
- [09串口中断收发数据](./汇总407练习2/09串口中断收发数据/)
- [10超声波测距](./汇总407练习2/10超声波测距/)

## 目录约定（通用）

- `USER/`：主函数、工程文件（`.uvprojx`）
- `HARDWARE/`：外设驱动（LED/KEY/TIMER/USART 等）
- `SYSTEM/`、`CMSIS/`、`DEVICE_LIB/`：芯片相关与库文件
- `OBJ/`、`LIST/`：编译输出与列表文件（不提交）

## 可复现性与最小提交

- 已通过 `.gitignore` 排除构建产物（Objects/Listings/OBJ/LIST/Output/build 等）、RTE/DebugConfig 生成目录以及 Keil 用户/日志文件（uvoptx/uvopt/uvmpw/uvlog/uvguix 等）
- 仓库仅保留源码和工程配置（`.uvprojx` 等），他人只需安装 Keil MDK5 与 STM32F4 DFP，即可打开并编译，无需额外配置
- 如遇到首次调试需要选择下载器或 Flash 算法，按照“下载与调试”章节操作一次后即可正常使用
