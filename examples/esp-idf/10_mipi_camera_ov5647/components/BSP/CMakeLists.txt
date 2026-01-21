set(src_dirs
            MYIIC
            LCD
            )

set(include_dirs
            MYIIC
            LCD
            )

set(requires
            driver
            esp_lcd
            esp_common
            )

idf_component_register(SRC_DIRS ${src_dirs} INCLUDE_DIRS ${include_dirs} REQUIRES ${requires})

component_compile_options(-ffast-math -O3 -Wno-error=format=-Wno-format)