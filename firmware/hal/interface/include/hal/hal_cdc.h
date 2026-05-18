#ifndef HAL_CDC_H
#define HAL_CDC_H

#include <stddef.h>
#include <stdint.h>

/**
 * @brief Read up to `max` bytes from the USB CDC interface.
 * @return Number of bytes read (0..max), or 0 if no data.
 */
size_t hal_cdc_read(uint8_t* buf, size_t max);

/**
 * @brief Write `n` bytes to the USB CDC interface.
 */
void hal_cdc_write(const uint8_t* buf, size_t n);

#endif /* HAL_CDC_H */
