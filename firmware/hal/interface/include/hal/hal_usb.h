#ifndef HAL_USB_H
#define HAL_USB_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/**
 * @brief Initialize the USB subsystem (HID + CDC composite).
 */
void hal_usb_init(void);

/**
 * @brief Returns true when the host is ready to receive an HID report.
 */
bool hal_usb_hid_ready(void);

/**
 * @brief Send an HID report. Drops silently if the host is not ready.
 */
void hal_usb_hid_send(const uint8_t* report, size_t n);

#endif /* HAL_USB_H */
