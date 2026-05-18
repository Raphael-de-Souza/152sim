#ifndef HAL_GPIO_H
#define HAL_GPIO_H

#include <stdbool.h>
#include <stdint.h>

typedef enum {
    HAL_GPIO_INPUT,
    HAL_GPIO_INPUT_PULLUP,
    HAL_GPIO_INPUT_PULLDOWN,
    HAL_GPIO_OUTPUT
} hal_gpio_dir_t;

/**
 * @brief Configure a GPIO pin as input or output.
 */
void hal_gpio_init(uint32_t pin, hal_gpio_dir_t dir);

/**
 * @brief Read the current logic level of a GPIO pin.
 */
bool hal_gpio_read(uint32_t pin);

/**
 * @brief Drive a GPIO output pin.
 */
void hal_gpio_write(uint32_t pin, bool level);

#endif /* HAL_GPIO_H */
