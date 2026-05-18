#ifndef CORE_VERSION_H
#define CORE_VERSION_H

/**
 * @file version.h
 * @brief Project version string accessor.
 */

/**
 * @brief Returns the project version as a null-terminated C string.
 *
 * Format: "MAJOR.MINOR.PATCH" or "MAJOR.MINOR.PATCH-suffix".
 *
 * @return Pointer to a static string literal — caller must not free.
 */
const char* core_version_string(void);

#endif /* CORE_VERSION_H */
