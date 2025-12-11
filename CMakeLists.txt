cmake_minimum_required(VERSION 4.0)
project(HuaweiTest)

set_property(GLOBAL PROPERTY USE_FOLDERS ON)

add_subdirectory(Task1)
add_subdirectory(Task2)
add_subdirectory(Task3)

include(CTest)
if(BUILD_TESTING)
    include(FetchContent)

    FetchContent_Declare(
            googletest
            GIT_REPOSITORY https://github.com/google/googletest.git
            GIT_TAG        v1.17.0
    )

    set(CMAKE_FOLDER "ThirdParty/GoogleTest")
    FetchContent_MakeAvailable(googletest)
    set(CMAKE_FOLDER "")

    add_subdirectory(tests)
endif()