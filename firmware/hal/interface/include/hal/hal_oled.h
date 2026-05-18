#ifndef HAL_OLED_H
#define HAL_OLED_H

#include <stdint.h>

/**
 * @brief Initialize an SSD1306/SH1106 OLED at the given I²C address.
 */
void hal_oled_init(uint8_t i2c_address);

/**
 * @brief Draw null-terminated text at pixel coordinates (x, y).
 */
void hal_oled_draw_text(uint8_t i2c_address, uint32_t x, uint32_t y, const char* text);

/**
 * @brief Flush the framebuffer to the display.
 */
void hal_oled_flush(uint8_t i2c_address);

#endif /* HAL_OLED_H */
