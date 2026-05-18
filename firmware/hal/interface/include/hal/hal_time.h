#ifndef HAL_TIME_H
#define HAL_TIME_H

#include <stdint.h>

/**
 * @brief Returns monotonic time in microseconds since boot.
 */
uint64_t hal_time_us_now(void);

/**
 * @brief Blocking delay in milliseconds.
 */
void hal_time_sleep_ms(uint32_t ms);

#endif /* HAL_TIME_H */
