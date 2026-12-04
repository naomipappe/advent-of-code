cmake_path(RELATIVE_PATH CMAKE_CURRENT_SOURCE_DIR
           BASE_DIRECTORY ${CMAKE_SOURCE_DIR}
           OUTPUT_VARIABLE rel)
string(REPLACE "/" "_" target_name ${rel})
add_executable(${target_name} main.cpp solution.hpp solution.cpp)

target_compile_features(${target_name} PRIVATE cxx_std_23)
target_compile_definitions(${target_name} PRIVATE INPUT_DIR="${INPUTS_DIR}")

add_executable(
  ${target_name}_test
  day3_test.cpp
  solution.hpp solution.cpp
)
target_compile_features(${target_name}_test PRIVATE cxx_std_23)

target_link_libraries(
  ${target_name}_test
  GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(${target_name}_test)
