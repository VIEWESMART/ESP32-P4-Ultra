idf_component_register(
                        SRC_DIRS 
                            "."
                            "APP/MIPI_CAM" 
                        INCLUDE_DIRS 
                            "."
                            "APP/MIPI_CAM" 
                        # REQUIRES
                        #     dsi_init
                        #     esp_timer
                        #     nvs_flash
                        #     BSP
                        #     driver
                        )
