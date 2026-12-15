# ESP32-P4-Ultra
[English](/README.md)

<img alt="ESP32-P4-Ultra 正面" src="images/%E6%AD%A3%E9%9D%A2%281%29.png" />
<img alt="ESP32-P4-Ultra 背面" src="images/%E8%83%8C%E9%9D%A2.png" />

## 1. 简介
ESP32-P4-Ultra 是 VIEWE 基于 ESP32-P4 芯片设计的一款高性能开发板，采用双核 RISC-V 处理器。ESP32-P4 v3.2 搭载双核 400MHz RISC-V 处理器，最高支持 32MB PSRAM。此外，ESP32-P4（v3.2）支持 SPI、I2S、I2C、LED PWM、MCPWM、RMT、ADC、UART 和 TWAI™ 等常用外设，还支持 USB OTG 2.0 HS、MIPI-CSI/DSI、H.264 编码器、以太网和 SDIO Host 3.0 等高速连接，能充分满足嵌入式应用在人机界面支持、边缘计算能力和 IO 连接特性方面提出的更高要求，也能满足客户对低成本、高性能、低功耗多媒体产品的开发需求。

本开发板搭载 ESP32-C6-WROOM-1 2.4 GHz Wi-Fi 6 和蓝牙 5（LE）模组，用于开发板的 Wi-Fi 和蓝牙通信；我们还适配了多款 VIEWE MIPI 显示屏，例如 4 英寸 720 x 720 电容触摸屏、5 英寸和 7 英寸 720 x 1280 电容触摸屏、7 英寸 1024 x 600 电容触摸屏，以及 10.1 英寸 800 x 1280 电容触摸屏，丰富了用户的交互体验。本开发板适用于视频门铃、网络摄像机、智能家居中控屏、LCD 电子价签、两轮车仪表盘等产品的原型开发。板上模块的大部分引脚已引出到排针，开发者可以根据实际需要，通过跳线方便地连接各种外围设备。

### 1.1 产品特点
- 处理器
  - 配备 RISC-V 32 位双核处理器（HP 系统），具有 DSP 和指令集扩展、浮点运算单元（FPU），主频高达 400 MHz
  - 配备 RISC-V 32 位单核处理器（LP 系统），主频高达 40 MHz
  - 配备 ESP32-C6 Wi-Fi/蓝牙协处理器，通过 SDIO 扩展 Wi-Fi 6/蓝牙 5 等功能
- 内存
  - 128 KB高性能（HP）系统只读存储器（ROM）。
  - 16 KB低功耗（LP）系统只读存储器（ROM）。
  - 768 KB高性能（HP）二级内存（L2MEM）。
  - 32 KB低功耗（LP）静态随机存取存储器（SRAM）。
  - 8 KB系统紧耦合存储器（TCM）。
  - 32 MB伪静态随机存取存储器（PSRAM）堆叠并密封在封装内部，16 MB NOR闪存通过QSPI接口连接
- 外设接口
  - 板载两个2*20引脚接头，可提供34个可编程通用输入/输出接口（GPIOs），支持多种外围设备
  - 板载SDIO3.0 SD卡插槽和Type-C通用异步收发传输器（UART）编程端口，便于在不同场景中使用
  - 板载移动行业处理器接口-摄像头串行接口（MIPI-CSI）高清摄像头接口，支持全高清1080P视频采集和编码，集成图像信号处理器（ISP）和H264视频编码器，支持H.264和JPEG视频编码（1080P@30fps），便于在计算机视觉和机器视觉等领域应用
  - 板载2个移动行业处理器接口-显示串行接口（MIPI-DSI）高清显示接口，集成像素处理加速器（PPA）和2D图形加速控制器（2D DMA），支持JPEG图像解码（1080P@30fps），为高清显示和流畅的人机界面（HMI）体验提供有力支持，便于在智能家居控制面板、工业控制面板和自动售货机等场景中应用

### 1.2 应用领域
ESP32-P4功耗低，是以下领域物联网设备的理想选择：
• 智能家居

• 工业自动化

• 医疗健康

• 消费电子

• 智慧农业

• 零售自助终端（POS机、自动售货机）

• 服务机器人

• 多媒体播放器

• 视频流摄像机

• 高速USB主机及设备

• 智能语音交互终端

• 边缘视觉人工智能处理器

• 人机界面控制面板

## 2. 硬件描述
### 2.1 模块介绍
<img alt="ESP32-P4-Ultra 正面" src="images/%E6%AD%A3%E9%9D%A2%281%29.png" />

① ESP32-P4：
ESP32-P4 v3.2 搭载 32MB PSRAM

② ESP32-C6：
SDIO接口协议，扩展ESP32-P4-Ultra的Wi-Fi 6和蓝牙5功能

③ 显示屏接口（MIPI 2通道）：
兼容多款 VIEWE MIPI 屏幕：
DSI-TOUCH (720x720)、
DSI-TOUCH (720x1280)、
7-DSI-TOUCH (1024x600/720x1280)、
10.1-DSI-TOUCH (800x1280)

④ 摄像头接口（MIPI 2通道）

⑤ Type-C接口：
两个 Type-C 接口：UART（可用于供电、程序烧录和调试）和 USB

⑥ 复位按钮

⑦ 启动按钮：
开机或复位时按下可进入下载模式

⑧ 用户发光二极管:
电源指示灯

⑨ RTC 电池座
连接可充电 RTC 电池（仅支持可充电 RTC 电池）

⑩ 贴片麦克风（MSM261DHT006）

⑪ 扬声器接口
MX1.25 2P 连接器，支持 8Ω 2W 扬声器

⑫ GPIO 接口

⑬ TF卡插槽（SDIO 3.0）

⑭ RGB 发光二极管（WS2812B）

⑮ 30针显示屏接口（MIPI 2通道）：
用于 VIEWE 屏幕，例如：
4.0-720x720（带触摸方屏）、
4.0-720x720（不带触摸圆屏）、
6.8-400x1280（不带触摸长条屏）、
10.1-440x1920（带触摸长条屏）

### 2.2 GPIO定义

| 引脚编号 | 功能 | 引脚编号 | 功能 |
| --- | --- | --- | --- |
| GPIO2 | LCD-TE | GPIO29 | GPIO29 |
| GPIO3 | LCD-RESET | GPIO30 | GPIO30 |
| GPIO4 | EN-LCM1V8 | GPIO31 | I2S-CTRL |
| GPIO5 | EN-LCM3V3 | GPIO32 | I2S-LRCLK |
| GPIO6 | C6-WP | GPIO33 | I2S-BCLK |
| GPIO7 | I2C-SDA | GPIO34 | I2S-SDATA |
| GPIO8 | I2C-SCL | GPIO35 | GPIO35 |
| GPIO9 | GPIO9 | GPIO36 | GPIO36 |
| GPIO10 | GPIO10 | GPIO37 | UART0-RX |
| GPIO11 | GPIO11 | GPIO38 | UART0-TX |
| GPIO12 | GPIO12 | GPIO39 | SD1-D0 |
| GPIO13 | GPIO13 | GPIO40 | SD1-D1 |
| GPIO14 | SD3-D0 | GPIO41 | SD1-D2 |
| GPIO15 | SD3-D1 | GPIO42 | SD1-D3 |
| GPIO16 | SD3-D2 | GPIO43 | SD1-CLK |
| GPIO17 | SD3-D3 | GPIO44 | SD1-CMD |
| GPIO18 | SD3-CLK | GPIO45 | SD1-PWRn |
| GPIO19 | SD3-CMD | GPIO46 | GPIO46 |
| GPIO20 | LCD-VSP | GPIO47 | GPIO47 |
| GPIO21 | LCD-BL-EN | GPIO48 | GPIO48 |
| GPIO22 | GPIO22 | GPIO49 | GPIO49 |
| GPIO23 | GPIO23 | GPIO50 | GPIO50 |
| GPIO24 | CTP-RST | GPIO51 | GPIO51 |
| GPIO25 | CTP-INT | GPIO52 | GPIO52 |
| GPIO26 | MIC-CLK | GPIO53 | PA-CTRL |
| GPIO27 | MIC-DATA | GPIO54 | C6-CHIP-PU |
| GPIO28 | GPIO28 |  |  |

### 2.3 GPIO简介
<img alt="pin_introduction" src="images/pin_introduction.png" />

### 2.4 硬件版本
1. ESP32-P4-VIEWE-Mini 1.0：已停售。
2. ESP32-P4-VIEWE-Mini 2.0：在上一版本基础上增加了麦克风和扬声器，并将 Wi-Fi 模组 C6 改为芯片。
3. ESP32-P4-VIEWE-Mini 2.1：优化了布局。
4. ESP32-P4-Ultra 202611：P4 芯片由 1.3 版本升级到 3.2 版本。

### 2.5 开发板配件
ESP32-P4-Ultra 可选配以下配件：

- 显示屏及其配件（可选）
  - 4 英寸 MIPI DSI 电容触摸屏，分辨率 720 x 720 像素
  - 5 英寸 MIPI DSI 电容触摸屏，分辨率 720 x 1280 像素
  - 7 英寸 MIPI DSI 电容触摸屏，分辨率 720 x 1280 像素
  - 7 英寸 MIPI DSI 电容触摸屏，分辨率 1024 x 600 像素
  - 10.1 英寸 MIPI DSI 电容触摸屏，分辨率 800 x 1280 像素
  - LCD 屏幕转接板
  - 屏幕排线
- 摄像头及其配件（可选）
  - 200 万像素 MIPI CSI 接口摄像头
  - 摄像头转接板
  - 摄像头排线

## 3.功能框图
ESP32-P4-Ultra的主要组件及连接方式见规格书中的功能框图。

> [!NOTE]
> 这块电路板是基础的版本，没有外部以太网、USB 2.0 等接口。音频部分由 MSM261DHT006 数字麦克风和 NS4168 功放组成。我们会将引脚引出，之后可以直接插入扩展板，也为大家预留了更多创意的可能。

## 4.使用说明
本教程旨在指导用户搭建用于ESP32-P4硬件开发的软件环境，并通过简单示例演示如何使用ESP-IDF配置菜单、编译固件以及将固件下载到ESP32-P4开发板。

- 准备工作
- 硬件
  - ESP32-P4-Ultra开发板
  - USB数据线（Type-A转Type-C，根据需要准备）
  - 计算机（Windows、Linux或macOS系统）
- 软件（建议使用集成开发环境安装ESP-IDF。如果您熟悉ESP-IDF，可以直接从ESP-IDF终端开始。您可以选择以下任意一种开发方式。）
  - VSCode + ESP-IDF插件（推荐）
  - Eclipse + ESP-IDF插件（Espressif-IDE）
  - Arduino IDE

## 5.入门指南
### ESP-IDF
- 新手请前往[ESP-IDF快速入门](https://github.com/VIEWESMART/VIEWE-Tutorial/blob/main/esp-idf/esp-idf_Beginner_Tutorial.md)查看如何快速搭建开发环境并将应用程序烧录到开发板。
- 开发板的应用示例存储在Examples文件夹中。您可以在[examples](https://github.com/VIEWESMART/ESP32-P4-Ultra/tree/main/examples/esp-idf)目录中输入 idf.py menuconfig 配置项目选项，其中包含了使用说明，如未添加请耐心等待我们在逐一添加中，也可联系我们，我们会优先处理。

  | 例程 | 说明 |
  | --- | --- |
  | [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject) | 如何创建工程 |
  | [02_HelloWorld](examples/esp-idf/02_HelloWorld) | Hello World |
  | [03_i2c_tools](examples/esp-idf/03_i2c_tools) | I2C 工具 |
  | [04-mic_msm261d](examples/esp-idf/04-mic_msm261d) | MSM261D 麦克风 |
  | [05_I2SCodec_ns4168](examples/esp-idf/05_I2SCodec_ns4168) | NS4168 音频播放 |
  | [06_sdmmc](examples/esp-idf/06_sdmmc) | TF 卡（SDMMC） |
  | [07_wifistation](examples/esp-idf/07_wifistation) | Wi-Fi Station |
  | [08_color_panel](examples/esp-idf/08_color_panel) | 彩色显示屏 |
  | [09_camera_dsi_sc2336](examples/esp-idf/09_camera_dsi_sc2336) | SC2336 MIPI 摄像头，画面显示到 DSI 屏 |
  | [10_mipi_camera_ov5647](examples/esp-idf/10_mipi_camera_ov5647) | OV5647 MIPI 摄像头 |
  | [11_7inch_lvgl_demo_v9](examples/esp-idf/11_7inch_lvgl_demo_v9) | 7 英寸 LVGL v9 示例 |

### Arduino IDE
我们正在努力准备中。如有需要，请联系我们。

## 6.相关文档
- [ESP32-P4-Ultra原理图（PDF）](schematic/PCBA-ESP32-P4-Ultra.SCH.pdf)
- [相机规格（PDF）](datasheet/peripheral/camera_datasheet.pdf)
- [显示规格（PDF）](datasheet/display/HT070IBC-27N7EK-HD%2030PTT3558%20MiPi%2030%E7%9B%B4.pdf)
- [显示芯片规格（PDF）](datasheet/display/EK79007AD3_DS_REV1.0%281%29.pdf)
- [显示驱动芯片 EK73217BCGA 规格书（PDF）](datasheet/display/display_driver_chip_EK73217BCGA_datasheet.pdf)
- [麦克风 MSM261DHT006 规格书（PDF）](datasheet/peripheral/C51928215_MEMS%E9%BA%A6%E5%85%8B%E9%A3%8E_MSM261DHT006_%E8%A7%84%E6%A0%BC%E4%B9%A6_WJ1771493.PDF)
- [音频功率放大器 NS4168 规格书（PDF）](datasheet/peripheral/C910588_%E9%9F%B3%E9%A2%91%E5%8A%9F%E7%8E%87%E6%94%BE%E5%A4%A7%E5%99%A8_NS4168_%E8%A7%84%E6%A0%BC%E4%B9%A6_WJ1201981.PDF)
- [ESP32-C6 数据手册（中文）](datasheet/chip/esp32-c6-wroom-1_wroom-1u_datasheet_cn.pdf)
- [ESP32-C6 数据手册（英文）](datasheet/chip/esp32-c6-wroom-1_wroom-1u_datasheet_en.pdf)
- [ESP32-P4 数据手册（中文）](datasheet/chip/esp32-p4_datasheet_cn.pdf)
- [ESP32-P4 数据手册（英文）](datasheet/chip/esp32-p4_datasheet_en.pdf)
- [ESP32-P4 技术参考手册（中文）](datasheet/chip/Esp32-p4_technical_reference_manual_cn.pdf)
- [ESP32-P4 技术参考手册 (英文)](datasheet/chip/Esp32-p4_technical_reference_manual_en.pdf)
- [其他数据手册](/datasheet)
- [Gitee 仓库](https://gitee.com/VIEWESMART/ESP32-P4-Ultra)

## 7.尺寸图
本仓库暂未提供尺寸图。

## 8.技术支持

联系人：VIEWE - Ayang

邮箱：smartrd1@viewedisplay.com

QQ技术交流群：1014311090
