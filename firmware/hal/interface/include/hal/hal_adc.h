#ifndef HAL_ADC_H
#define HAL_ADC_H

#include <stdint.h>

/**
 * @brief Initialize the ADC subsystem.
 */
void hal_adc_init(void);

/**
 * @brief Read one ADC channel and return raw 16-bit value (0..65535).
 *
 * For native 12-bit ADCs, the value is left-aligned (low 4 bits are zero).
 * External 16-bit ADCs (ADS1115) return native precision.
 */
uint16_t hal_adc_read_channel(uint32_t channel);

#endif /* HAL_ADC_H */
