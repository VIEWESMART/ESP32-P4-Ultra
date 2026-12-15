# ESP32-P4-Ultra
[中文](/README_CN.md)

<div align="center">

<a href=" " target="_blank">
  <img src="https://img.shields.io/badge/🛒_Official_Store-4051B5?style=for-the-badge" alt="Official Store"/>
</a>
&nbsp;&nbsp;&nbsp;&nbsp;
<a href="mailto:Support@viewedisplay.com">
  <img src="https://img.shields.io/badge/📧_Technical_Support-555555?style=for-the-badge" alt="Technical Support"/>
</a>

</div>

<img alt="ESP32-P4-Ultra front" src="images/%E6%AD%A3%E9%9D%A2%281%29.png" />
<img alt="ESP32-P4-Ultra back" src="images/%E8%83%8C%E9%9D%A2.png" />

## 1.Introduction

The ESP32-P4-Ultra is a high-performance development board designed by VIEWE based on the ESP32-P4 chip, with a dual-core RISC-V processor. The ESP32-P4 v3.2 is equipped with a dual-core 400MHz RISC-V processor and supports up to 32MB of PSRAM. In addition, the ESP32-P4 (v3.2) supports common peripherals such as SPI, I2S, I2C, LED PWM, MCPWM, RMT, ADC, UART, and TWAI™. It also supports USB OTG 2.0 HS, MIPI-CSI/DSI, H.264 encoder, Ethernet, and SDIO Host 3.0 for high-speed connection; fully meeting the higher requirements put forward by embedded applications in aspects such as human-machine interface support, edge computing capabilities, and IO connection characteristics. It can also meet the development needs of customers for low-cost, high-performance, and low-power multimedia products.

This development board is equipped with an ESP32-C6-WROOM-1 2.4 GHz Wi-Fi 6 & Bluetooth 5 (LE) module for Wi-Fi and Bluetooth communication; we have also adapted a number of VIEWE MIPI display screens, such as the 4-inch 720 x 720 capacitive touch screen, the 5-inch and 7-inch 720 x 1280 capacitive touch screens, the 7-inch 1024 x 600 capacitive touch screen, and the 10.1-inch 800 x 1280 capacitive touch screen. It enriches the user's interaction experience. This development board is suitable for the prototype construction of products such as video doorbells, network cameras, smart home central control screens, LCD electronic price tags, and two-wheeler instrument panels. Most of the pins of the modules on the board have been led out to the header pins, and developers can easily connect a variety of peripheral devices through jumpers according to actual needs.

### 1.1 Product Features
- Processor
  - Equipped with a RISC-V 32-bit dual-core processor (HP system), with DSP and instruction set extensions, floating-point arithmetic unit (FPU), and a main frequency of up to 400 MHz

  - Equipped with a RISC-V 32-bit single-core processor (LP system), with a main frequency of up to 40 MHz

  - Equipped with an ESP32-C6 WIFI/BT coprocessor, expanding functions such as WIFI 6/Bluetooth 5 through SDIO

- Memory
  - 128 KB of high-performance (HP) system read-only memory (ROM).
  - 16 KB of low-power (LP) system read-only memory (ROM).
  - 768 KB of high-performance (HP) L2 memory (L2MEM).
  - 32 KB of low-power (LP) SRAM.
  - 8 KB of system tightly coupled memory (TCM).
  - 32 MB PSRAM is stacked and sealed inside the package, and 16MB Nor Flash is connected through the QSPI interface

- Peripheral Interfaces
  - Two 2*20 Pin Headers are on-board to 34 programmable GPIO, supporting a rich variety of peripheral devices
  - On-board SDIO3.0 SD card slot and Type-C UART programming port, facilitating use in different scenarios
  - On-board MIPI-CSI high-definition camera interface, supporting full HD 1080P video capture and encoding, integrating an image signal processor (ISP) and H264 video encoder, supporting H.264 & JPEG video encoding (1080P @30fps), facilitating applications in fields such as computer vision and machine vision
  - On-board 2 MIPI-DSI high-definition display interfaces, integrating a pixel processing accelerator (PPA) and 2D graphics acceleration controller (2D DMA), supporting JPEG image decoding (1080P @30fps), providing strong support for high-definition displays and smooth HMI experiences, facilitating applications in scenarios such as smart home control panels, industrial control panels, and vending machines

### 1.2 Applications

With low power consumption, ESP32-P4 is an ideal choice for IoT devices in the following areas:

• Smart Home

• Industrial Automation

• Health Care

• Consumer Electronics

• Smart Agriculture

• Retail Self-Service Terminals (POS, Vending Machines)

• Service Robot

• Multimedia Player

• Cameras for Video Streaming

• High-Speed USB Host and Device

• Smart Voice Interaction Terminal

• Edge Vision AI Processor

• HMI Control Panel

## 2. Hardware Description
### 2.1 Module Introduction
<img alt="ESP32-P4-Ultra front" src="images/%E6%AD%A3%E9%9D%A2%281%29.png" />

① ESP32-P4：
ESP32-P4 v3.2 stacked with 32MB PSRAM

② ESP32-C6：
SDIO interface protocol, expanding ESP32-P4-Ultra Wi-Fi 6 and Bluetooth 5

③ Display interface (MIPI 2-lane)：
Compatible with multiple MIPI screens from VIEWE:
DSI-TOUCH (720x720)、
DSI-TOUCH (720x1280)、
7-DSI-TOUCH (1024x600/720x1280)、
10.1-DSI-TOUCH (800x1280)

④ Camera interface (MIPI 2-lane)

⑤ Type-C interfaces：
Two Type-C ports: UART (for power supply, program burning, and debugging) and USB

⑥ RESET button

⑦ BOOT button：
Press when powering on or resetting to enter download mode

⑧ USER-LED
Power indicator light

⑨ RTC socket
Connect a rechargeable RTC battery (only rechargeable RTC batteries are supported)

⑩ SMD microphone (MSM261DHT006)

⑪ Speaker interface
MX1.25 2P connector, supporting 8Ω 2W speaker

⑫ GPIO interface

⑬ TF card slot (SDIO 3.0)

⑭ RGB-LED (WS2812B)

⑮ 30PIN Display interface (MIPI 2-lane)：
For use with VIEWE screens, e.g.:
4.0-720x720 (With touch square screen)、
4.0-720x720 (Nontouch circular screen)、
6.8-400x1280 (No Touch Long screen)、
10.1-440x1920 (With Touch Long screen)

### 2.2 GPIO Definition

| Pin NO. | FUNCTION | Pin NO. | FUNCTION |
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

### 2.3 GPIO Introduction
<img alt="pin_introduction" src="images/pin_introduction.png" />

### 2.4 Hardware Version
1. ESP32-P4-VIEWE-Mini 1.0: No longer for sale.
2. ESP32-P4-VIEWE-Mini 2.0: Added a microphone and a speaker to the previous version, and replaced the WIFI module C6 with a chip.
3. ESP32-P4-VIEWE-Mini 2.1: The layout has been optimized.
4. ESP32-P4-Ultra 202611: The P4 chip has been upgraded from version 1.3 to version 3.2.

### 2.5 Development Board Accessories
The following optional accessories are available for the ESP32-P4-Ultra:

- Display and its accessories (optional)
  - 4-inch MIPI DSI capacitive touch screen with a resolution of 720 x 720 pixels
  - 5-inch MIPI DSI capacitive touch screen with a resolution of 720 x 1280 pixels
  - 7-inch MIPI DSI capacitive touch screen with a resolution of 720 x 1280 pixels
  - 7-inch MIPI DSI capacitive touch screen with a resolution of 1024 x 600 pixels
  - 10.1-inch MIPI DSI capacitive touch screen with a resolution of 800 x 1280 pixels
  - LCD screen adapter board
  - Screen cable
- Camera and its accessories (optional)
  - 2-megapixel MIPI CSI interface camera
  - Camera adapter board
  - Camera cable

## 3.Functional Block Diagram
The main components and connection methods of the ESP32-P4-Ultra are shown in the specification.

> [!NOTE]
> This board is the most basic version, and there are no external Ethernet, USB 2.0, etc. The audio part consists of a MSM261DHT006 digital microphone and an NS4168 amplifier. We will lead out the pin and can directly insert the expansion board later, and also reserve more creative possibilities for everyone

## 4.Instructions for Use
This tutorial aims to guide users to set up the software environment for ESP32-P4 hardware development, and demonstrates how to use the ESP-IDF configuration menu, compile, and download firmware to the ESP32-P4 development board through simple examples.

- Preparation
- Hardware
  - ESP32-P4-Ultra Development Board
  - USB data cable (Type-A to Type-C, prepared as needed)
  - Computer (Windows, Linux or macOS)
- Software (It is recommended to install ESP-IDF using an integrated development environment. If you are familiar with ESP-IDF, you can start directly from the ESP-IDF terminal. You can choose any of the following development methods.)
  - VSCode + ESP-IDF plugin (recommended)
  - Eclipse + ESP-IDF plugin (Espressif-IDE)
  - Arduino IDE

## 5.Getting-start
### ESP-IDF
  - Please go to [ESP-IDF Quick Start](https://github.com/VIEWESMART/VIEWE-Tutorial/blob/main/esp-idf/esp-idf_Beginner_Tutorial.md) to see how to quickly set up the development environment and burn the application to your development board.
  - The application examples for the development board are stored in Examples. You can configure the project options by entering idf.py menuconfig in the [examples](https://github.com/VIEWESMART/ESP32-P4-Ultra/tree/main/examples/esp-idf) directory. It includes usage instructions. If they haven't been added yet, please be patient as we are adding them one by one. You can also contact us, and we will handle it with priority.

  | Example | Description |
  | --- | --- |
  | [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject) | How to create a project |
  | [02_HelloWorld](examples/esp-idf/02_HelloWorld) | Hello World |
  | [03_i2c_tools](examples/esp-idf/03_i2c_tools) | I2C tools |
  | [04-mic_msm261d](examples/esp-idf/04-mic_msm261d) | MSM261D microphone |
  | [05_I2SCodec_ns4168](examples/esp-idf/05_I2SCodec_ns4168) | NS4168 audio playback |
  | [06_sdmmc](examples/esp-idf/06_sdmmc) | TF card (SDMMC) |
  | [07_wifistation](examples/esp-idf/07_wifistation) | Wi-Fi station |
  | [08_color_panel](examples/esp-idf/08_color_panel) | Color panel |
  | [09_camera_dsi_sc2336](examples/esp-idf/09_camera_dsi_sc2336) | SC2336 MIPI camera displayed on DSI |
  | [10_mipi_camera_ov5647](examples/esp-idf/10_mipi_camera_ov5647) | OV5647 MIPI camera |
  | [11_7inch_lvgl_demo_v9](examples/esp-idf/11_7inch_lvgl_demo_v9) | 7-inch LVGL v9 demo |

### Arduino IDE
We are working hard to prepare. If you need anything, please contact us.

## 6.Related Documents
- [ESP32-P4-Ultra Schematic Diagram (PDF)](schematic/PCBA-ESP32-P4-Ultra.SCH.pdf)
- [Camera Specification (PDF)](datasheet/peripheral/camera_datasheet.pdf)
- [Display Specification (PDF)](datasheet/display/HT070IBC-27N7EK-HD%2030PTT3558%20MiPi%2030%E7%9B%B4.pdf)
- [Display Chip Specification (PDF)](datasheet/display/EK79007AD3_DS_REV1.0%281%29.pdf)
- [Display Driver Chip EK73217BCGA Specification (PDF)](datasheet/display/display_driver_chip_EK73217BCGA_datasheet.pdf)
- [Microphone MSM261DHT006 Specification (PDF)](datasheet/peripheral/C51928215_MEMS%E9%BA%A6%E5%85%8B%E9%A3%8E_MSM261DHT006_%E8%A7%84%E6%A0%BC%E4%B9%A6_WJ1771493.PDF)
- [Audio Power Amplifier NS4168 Specification (PDF)](datasheet/peripheral/C910588_%E9%9F%B3%E9%A2%91%E5%8A%9F%E7%8E%87%E6%94%BE%E5%A4%A7%E5%99%A8_NS4168_%E8%A7%84%E6%A0%BC%E4%B9%A6_WJ1201981.PDF)
- [ESP32-C6 Datasheet(Chinese)](datasheet/chip/esp32-c6-wroom-1_wroom-1u_datasheet_cn.pdf)
- [ESP32-C6 Datasheet(English)](datasheet/chip/esp32-c6-wroom-1_wroom-1u_datasheet_en.pdf)
- [ESP32-P4 Datasheet (Chinese)](datasheet/chip/esp32-p4_datasheet_cn.pdf)
- [ESP32-P4 Datasheet (English)](datasheet/chip/esp32-p4_datasheet_en.pdf)
- [ESP32-P4 Technical Reference Manual (Chinese)](datasheet/chip/Esp32-p4_technical_reference_manual_cn.pdf)
- [ESP32-P4 Technical Reference Manual (English)](datasheet/chip/Esp32-p4_technical_reference_manual_en.pdf)
- [Other Datasheet](/datasheet)
- [Gitee Repository](https://gitee.com/VIEWESMART/ESP32-P4-Ultra)

## 7.dimension drawing
The dimension drawing is not available in this repository yet.

## 8.Technical support

Contact person: VIEWE-Ayang

Email: smartrd1@viewedisplay.com

QQ technical exchange group: 1014311090
