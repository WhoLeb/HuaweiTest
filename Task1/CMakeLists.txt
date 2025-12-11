# либа чтобы можно было написать тесты
add_library(Task1_lib STATIC
    solution.c
    solution.h
)

add_executable(Task1 main.c)
target_link_libraries(Task1 PRIVATE Task1_lib)

set_target_properties(Task1 PROPERTIES
        FOLDER "Tasks")

set_target_properties(Task1_lib PROPERTIES
        FOLDER "Tasks")

set_property(TARGET Task1 PROPERTY C_STANDARD 99)
