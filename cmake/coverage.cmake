# Helper functions for gcov/lcov coverage collection.
#
# Usage: configure with BUILD_TARGET=tests and CMAKE_BUILD_TYPE=Debug, then:
#   ctest --test-dir build/tests
#   cmake --build build/tests --target coverage

find_program(LCOV_PATH lcov)
find_program(GENHTML_PATH genhtml)

if(NOT LCOV_PATH OR NOT GENHTML_PATH)
    message(WARNING "lcov/genhtml not found — coverage target disabled.")
    return()
endif()

add_custom_target(coverage
    COMMAND ${LCOV_PATH} --directory ${CMAKE_BINARY_DIR} --capture
            --output-file ${CMAKE_BINARY_DIR}/coverage.info
    COMMAND ${LCOV_PATH} --remove ${CMAKE_BINARY_DIR}/coverage.info
            '*/third_party/*' '*/tests/*' '*/mock/*' '/usr/*'
            --ignore-errors unused
            --output-file ${CMAKE_BINARY_DIR}/coverage_filtered.info
    COMMAND ${GENHTML_PATH} ${CMAKE_BINARY_DIR}/coverage_filtered.info
            --output-directory ${CMAKE_BINARY_DIR}/coverage_html
    COMMAND ${LCOV_PATH} --summary ${CMAKE_BINARY_DIR}/coverage_filtered.info
    COMMENT "Generating coverage report at ${CMAKE_BINARY_DIR}/coverage_html/index.html"
)
