if(CONFIG_ZMK_SPLIT_ROLE_CENTRAL AND CONFIG_RGBLED_WIDGET_SHOW_LAYER_COLORS)
  zephyr_library()
  zephyr_library_sources(led_diagnostics.c)
endif()
