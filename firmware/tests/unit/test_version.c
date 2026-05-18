#include "unity.h"
#include "core/version.h"

#include <string.h>

void setUp(void) {}
void tearDown(void) {}

void test_core_version_string_returns_non_null(void) {
    const char* v = core_version_string();
    TEST_ASSERT_NOT_NULL(v);
}

void test_core_version_string_matches_semver_pattern(void) {
    const char* v = core_version_string();
    /* Expect format like "X.Y.Z" or "X.Y.Z-suffix". Minimal check: at least 5
     * chars, two dots in the first 5. */
    TEST_ASSERT_GREATER_OR_EQUAL(5, strlen(v));
    int dots = 0;
    for (size_t i = 0; i < 5; i++) {
        if (v[i] == '.') {
            dots++;
        }
    }
    TEST_ASSERT_EQUAL_INT(2, dots);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_core_version_string_returns_non_null);
    RUN_TEST(test_core_version_string_matches_semver_pattern);
    return UNITY_END();
}
