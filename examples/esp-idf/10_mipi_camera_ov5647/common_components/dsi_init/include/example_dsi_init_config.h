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

/* jd9365 7" MIPI DSI参数配置 */
// Refresh Rate = 48000000/(10+120+120+1024)/(1+20+10+600) = 60Hz
#define EXAMPLE_MIPI_DSI_DPI_CLK_MHZ              48
#define EXAMPLE_MIPI_DSI_IMAGE_HSYNC              10
#define EXAMPLE_MIPI_DSI_IMAGE_HBP                120
#define EXAMPLE_MIPI_DSI_IMAGE_HFP                120
#define EXAMPLE_MIPI_DSI_IMAGE_VSYNC              1
#define EXAMPLE_MIPI_DSI_IMAGE_VBP                20
#define EXAMPLE_MIPI_DSI_IMAGE_VFP                10

#ifdef __cplusplus
}
#endif
