/**
 ******************************************************************************
 * @file        main.c
 * @version     V1.0
 * @brief       MIPI CAMERA实验
 ******************************************************************************
 * @attention   VIEWE 优奕视界
 * 
 * 实验平台:     VIEWE ESP32-P4-Ultra 开发板
 ******************************************************************************
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sdkconfig.h"
#include "esp_attr.h"
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_lcd_mipi_dsi.h"
#include "esp_lcd_panel_ops.h"
#include "esp_ldo_regulator.h"
#include "esp_cache.h"
#include "driver/isp.h"
#include "driver/gpio.h"
#include "nvs_flash.h"
#include "example_dsi_init.h"
#include "example_dsi_init_config.h"
#include "myiic.h"
#include "lcd.h"
#include "mipi_cam.h"

static const char *TAG = "main";

/* Power */
#define BSP_BL_LCD1V8             (4)
#define BSP_BL_LCD3V3             (5)
#define PIN_NUM_BK_LIGHT           (23)    // set to -1 if not used
#define LCD_BK_LIGHT_ON_LEVEL      (1)
#define LCD_BK_LIGHT_OFF_LEVEL     !LCD_BK_LIGHT_ON_LEVEL

void app_main(void)
{
    esp_err_t ret;
    esp_lcd_dsi_bus_handle_t mipi_dsi_bus = NULL;
    esp_lcd_panel_io_handle_t mipi_dbi_io = NULL;
    esp_lcd_panel_handle_t mipi_dpi_panel = NULL;
    void *frame_buffer = NULL;

    ret = nvs_flash_init();     /* 初始化NVS */
    if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND)
    {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ESP_ERROR_CHECK(nvs_flash_init());
    }

    //Power Enable
    gpio_config_t bl_io_conf = {
        .pin_bit_mask = (1ULL << BSP_BL_LCD1V8) | (1ULL << BSP_BL_LCD3V3),
        .mode = GPIO_MODE_OUTPUT,
    };
    gpio_config(&bl_io_conf);
    
    // GPIO4-EN-LCM1V8=1 delay 30ms
    gpio_set_level(BSP_BL_LCD1V8, 1);
    vTaskDelay(pdMS_TO_TICKS(30));
    gpio_set_level(BSP_BL_LCD3V3, 1);

#if PIN_NUM_BK_LIGHT >= 0
    ESP_LOGI(TAG, "Turn on LCD backlight");
    gpio_config_t bk_gpio_config = {
        .mode = GPIO_MODE_OUTPUT,
        .pin_bit_mask = 1ULL << PIN_NUM_BK_LIGHT
    };
    ESP_ERROR_CHECK(gpio_config(&bk_gpio_config));
#endif

    //mipi ldo
    esp_ldo_channel_handle_t ldo_mipi_phy = NULL;
    esp_ldo_channel_config_t ldo_mipi_phy_config = {
        .chan_id = MIPI_DSI_PHY_PWR_LDO_CHAN,
        .voltage_mv = MIPI_DSI_PHY_PWR_LDO_VOLTAGE_MV,
    };
    ESP_ERROR_CHECK(esp_ldo_acquire_channel(&ldo_mipi_phy_config, &ldo_mipi_phy));

    /**
     * @background
     * Sensor use RAW8
     * ISP convert to RGB565
     */
    //---------------DSI Init------------------//
    example_dsi_resource_alloc(&mipi_dsi_bus, &mipi_dbi_io, &mipi_dpi_panel, &frame_buffer);

    // 初始化LCD设备结构体（与 example_dsi_init_config.h / DSI 时序一致）
    lcddev.lcd_panel_handle = mipi_dpi_panel;      /* 设置LCD面板句柄 */
    lcddev.lcd_dbi_io = mipi_dbi_io;               /* 设置LCD DBI IO句柄 */
    lcddev.width = EXAMPLE_MIPI_DSI_IMAGE_H_RES;   /* 屏幕宽度 */
    lcddev.height = EXAMPLE_MIPI_DSI_IMAGE_V_RES;  /* 屏幕高度 */
    lcddev.ctrl.lcd_rst = -1;                      /* 复位引脚（由example_dsi处理） */
    lcddev.ctrl.lcd_bl = PIN_NUM_BK_LIGHT;         /* 背光引脚 */
    lcddev.dir = 1;                                /* 横屏模式 */
    lcddev.color_byte = 2;                         /* RGB565为2字节 */
    lcddev.id = 0;                                 /* ID（可选） */

    // 初始化并打开LCD面板（如果需要复位，可以调用example_dpi_panel_reset）
    ESP_ERROR_CHECK(esp_lcd_panel_init(mipi_dpi_panel));
    // ESP_ERROR_CHECK(esp_lcd_panel_disp_on_off(mipi_dpi_panel, true));
    
    // 获取LCD双缓冲区（lcd_clear等函数需要）
    extern void *lcd_buffer[2];
    extern uint8_t buffer_sw;
    extern uint8_t refresh_done_flag;
    ESP_ERROR_CHECK(esp_lcd_dpi_panel_get_frame_buffer(mipi_dpi_panel, 2, &lcd_buffer[0], &lcd_buffer[1]));
    
    // 注册刷新完成回调函数（lcd_clear需要等待刷新完成）
    extern bool lcd_panel_refresh_done_callback(esp_lcd_panel_handle_t panel_io, esp_lcd_dpi_panel_event_data_t *edata, void *user_ctx);
    const esp_lcd_dpi_panel_event_callbacks_t mipi_cbs = {
        .on_refresh_done = lcd_panel_refresh_done_callback,
    };
    esp_lcd_dpi_panel_register_event_callbacks(mipi_dpi_panel, &mipi_cbs, NULL);

#if PIN_NUM_BK_LIGHT >= 0
    gpio_set_level(PIN_NUM_BK_LIGHT, LCD_BK_LIGHT_ON_LEVEL);  /* 打开背光 */
#endif

    // led_init();                 /* LED初始化 */
    myiic_init();               /* MYIIC初始化 */
    // lcd_init();                 /* LCD屏初始化（已由example_dsi_resource_alloc完成） */

    lcd_show_string(30, 50,  200, 16, 16, "ESP32-P4", RED);
    lcd_show_string(30, 70,  200, 16, 16, "CAMERA TEST", RED);
    lcd_show_string(30, 90,  200, 16, 16, "VIEWE", RED);
    vTaskDelay(pdMS_TO_TICKS(500));
    lcd_clear(WHITE);
    
    mipi_cam_init();            /* 摄像头初始化 */

    while (1)
    {
        // LED0_TOGGLE();  // LED功能已禁用
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}