# Executable
add_executable(tinted_c_test tinted_c_test.c)

# Options
if (MSVC)
    target_compile_options(tinted_c_test PRIVATE /Wall /W4)
else()
    target_compile_options(tinted_c_test PRIVATE -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion)
endif()

set_target_properties(tinted_c_test PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)

# Link to the library
target_link_libraries(tinted_c_test tinted_c)

# Build the test
add_test(NAME tinted_c_test COMMAND tinted_c_test)

# Two-pass include: declarations first, then the implementation
add_executable(tinted_c_two_pass_test tinted_c_two_pass_test.c)
if (MSVC)
    target_compile_options(tinted_c_two_pass_test PRIVATE /Wall /W4)
else()
    target_compile_options(tinted_c_two_pass_test PRIVATE -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion)
endif()
set_target_properties(tinted_c_two_pass_test PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
target_link_libraries(tinted_c_two_pass_test tinted_c)
add_test(NAME tinted_c_two_pass_test COMMAND tinted_c_two_pass_test)

# The types header alone, mixed with scheme headers
add_executable(tinted_c_types_test tinted_c_types_test.c)
if (MSVC)
    target_compile_options(tinted_c_types_test PRIVATE /Wall /W4)
else()
    target_compile_options(tinted_c_types_test PRIVATE -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion)
endif()
set_target_properties(tinted_c_types_test PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
target_link_libraries(tinted_c_types_test tinted_c)
add_test(NAME tinted_c_types_test COMMAND tinted_c_types_test)

# Only the schemes selected with TINTED_<system>_<slug> defines
add_executable(tinted_c_select_test tinted_c_select_test.c)
if (MSVC)
    target_compile_options(tinted_c_select_test PRIVATE /Wall /W4)
else()
    target_compile_options(tinted_c_select_test PRIVATE -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion)
endif()
set_target_properties(tinted_c_select_test PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
target_link_libraries(tinted_c_select_test tinted_c)
add_test(NAME tinted_c_select_test COMMAND tinted_c_select_test)
