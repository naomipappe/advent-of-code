
cmake_path(GET CMAKE_CURRENT_SOURCE_DIR PARENT_PATH YEAR_DIR)
set(INPUTS_DIR ${YEAR_DIR}/inputs CACHE BOOL "" FORCE)

add_subdirectory(day1)
add_subdirectory(day2)
add_subdirectory(day3)
