set(CMAKE_CXX_STANDARD 17)

# либа чтобы можно было написать тесты
add_library(Task3_lib STATIC
        solution.cpp
        solution.h
)

add_executable(Task3 main.cpp)

set_target_properties(Task3 PROPERTIES
        FOLDER "Tasks")

set_target_properties(Task3_lib PROPERTIES
        FOLDER "Tasks")

target_link_libraries(Task3 PRIVATE Task3_lib)

