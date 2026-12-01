cmake_path(RELATIVE_PATH CMAKE_CURRENT_SOURCE_DIR
           BASE_DIRECTORY ${CMAKE_SOURCE_DIR}
           OUTPUT_VARIABLE rel)                                  # 2023/cpp/day1
string(REPLACE "/" "_" target_name ${rel})                       # 2023_cpp_day1
add_executable(${target_name} day2.cpp)

target_compile_features(${target_name} PRIVATE cxx_std_23)

file(GLOB INPUTS *.txt)
file(COPY ${INPUTS} DESTINATION ${CMAKE_CURRENT_BINARY_DIR})
