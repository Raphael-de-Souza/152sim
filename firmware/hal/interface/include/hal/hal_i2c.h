#ifndef HAL_I2C_H
#define HAL_I2C_H

#include <stddef.h>
#include <stdint.h>

/**
 * @brief Initialize the I²C bus.
 */
void hal_i2c_init(void);

/**
 * @brief Write `n` bytes to an I²C slave at `address`.
 * @return Number of bytes written, or -1 on error.
 */
int hal_i2c_write(uint8_t address, const uint8_t* data, size_t n);

/**
 * @brief Read `n` bytes from an I²C slave at `address` into `buf`.
 * @return Number of bytes read, or -1 on error.
 */
int hal_i2c_read(uint8_t address, uint8_t* buf, size_t n);

#endif /* HAL_I2C_H */
