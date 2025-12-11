add_executable(Task1_tests
        test_Task1.cpp
)
target_link_libraries(Task1_tests
        PRIVATE
        Task1_lib
        GTest::gtest_main
)

add_executable(Task2_tests
        test_Task2.cpp
)
target_link_libraries(Task2_tests
        PRIVATE
        Task2_lib
        GTest::gtest_main
)

add_executable(Task3_tests
        test_Task3.cpp
)
target_link_libraries(Task3_tests
        PRIVATE
        Task3_lib
        GTest::gtest_main
)

# Register the tests with CTest
include(GoogleTest)
gtest_discover_tests(Task1_tests)
gtest_discover_tests(Task2_tests)
gtest_discover_tests(Task3_tests)

set_target_properties(Task1_tests PROPERTIES
        FOLDER "Tests")

set_target_properties(Task2_tests PROPERTIES
        FOLDER "Tests")

set_target_properties(Task3_tests PROPERTIES
        FOLDER "Tests")
