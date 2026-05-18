#ifndef HAL_PIO_H
#define HAL_PIO_H

#include <stdint.h>

/**
 * @brief Initialize a PIO state machine for quadrature encoder decoding.
 *
 * @param sm    State-machine index (0..3 per PIO block)
 * @param pin_a GPIO pin connected to encoder A
 * @param pin_b GPIO pin connected to encoder B
 */
void hal_pio_encoder_init(uint32_t sm, uint32_t pin_a, uint32_t pin_b);

/**
 * @brief Read and clear the delta count from a PIO encoder state machine.
 *
 * @return Signed delta since last call (CW = positive, CCW = negative).
 */
int32_t hal_pio_encoder_get_delta(uint32_t sm);

#endif /* HAL_PIO_H */
