# либа чтобы можно было написать тесты
add_library(Task2_lib STATIC
        solution.c
        solution.h
)

add_executable(Task2 main.c)
target_link_libraries(Task2 PRIVATE Task2_lib)

set_target_properties(Task2 PROPERTIES
        FOLDER "Tasks")

set_target_properties(Task2_lib PROPERTIES
        FOLDER "Tasks")

set_property(TARGET Task2 PROPERTY C_STANDARD 99)
