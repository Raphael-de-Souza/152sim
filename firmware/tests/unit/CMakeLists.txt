add_executable(test_version test_version.c)
target_link_libraries(test_version PRIVATE core unity)
add_test(NAME test_version COMMAND test_version)
