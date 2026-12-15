/**
 ******************************************************************************
 * @file        iic.h
 * @version     V1.0
 * @brief       DSI初始化配置
 ******************************************************************************
 * @attention   VIEWE 优奕视界
 * 
 * 实验平台:     VIEWE ESP32-P4-Ultra 开发板
 ******************************************************************************
 */

#pragma once

#include "sdkconfig.h"

#ifdef __cplusplus
extern "C" {
#endif
#define BSP_LCD_TYPE_4_720_720_ST7703   1
#define BSP_LCD_TYPE_7_1024_600_JD9165  0
/* ST7703 4" 720x720：时序见下方宏；JD9165 7" 1024x600 见 #elif 分支 */
#if BSP_LCD_TYPE_4_720_720_ST7703
#define EXAMPLE_MIPI_DSI_DPI_CLK_MHZ    48
#define EXAMPLE_MIPI_DSI_IMAGE_H_RES    720
#define EXAMPLE_MIPI_DSI_IMAGE_V_RES    720
#define EXAMPLE_MIPI_DSI_IMAGE_HSYNC    60
#define EXAMPLE_MIPI_DSI_IMAGE_HBP      120
#define EXAMPLE_MIPI_DSI_IMAGE_HFP      106
#define EXAMPLE_MIPI_DSI_IMAGE_VSYNC    4
#define EXAMPLE_MIPI_DSI_IMAGE_VBP      20
#define EXAMPLE_MIPI_DSI_IMAGE_VFP      20
#elif BSP_LCD_TYPE_7_1024_600_JD9165
#define EXAMPLE_MIPI_DSI_DPI_CLK_MHZ    50
#define EXAMPLE_MIPI_DSI_IMAGE_H_RES    1024
#define EXAMPLE_MIPI_DSI_IMAGE_V_RES    600
#define EXAMPLE_MIPI_DSI_IMAGE_HSYNC    20
#define EXAMPLE_MIPI_DSI_IMAGE_HBP      136
#define EXAMPLE_MIPI_DSI_IMAGE_HFP      160
#define EXAMPLE_MIPI_DSI_IMAGE_VSYNC    2
#define EXAMPLE_MIPI_DSI_IMAGE_VBP      12
#define EXAMPLE_MIPI_DSI_IMAGE_VFP      20
#endif


#ifdef __cplusplus
}
#endif
