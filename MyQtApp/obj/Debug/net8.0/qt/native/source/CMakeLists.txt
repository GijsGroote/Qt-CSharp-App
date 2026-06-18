cmake_minimum_required(VERSION 3.16)

project(my_qt_app VERSION 1.0 LANGUAGES CXX)

if (WIN32)
    set(CMAKE_OBJECT_PATH_MAX 200)
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(hpp)
include_directories(hpp/myqtapp/)
include_directories(hpp/qt/bridge/)

find_package(Qt6 6.6 REQUIRED COMPONENTS
    Core
    Gui
    Qml
    Quick
)

qt_standard_project_setup(REQUIRES 6.6)

qt_add_executable(my_qt_app
    cpp/convert.cpp
    cpp/main.cpp
    cpp/object_dispatch.cpp
    hpp/builtin_types.h
    hpp/convert.h
    hpp/object_dispatch.h
)

qt_add_qml_module(my_qt_app
    URI Application
    VERSION 1.0
    SOURCES
        cpp/myqtapp/program.cpp
        cpp/qt/bridge/typecast.cpp
        hpp/myqtapp/program.h
        hpp/qt/bridge/typecast.h
)



target_link_libraries(my_qt_app PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Qml
    Qt6::Quick
)

install(TARGETS my_qt_app
    BUNDLE DESTINATION .
    LIBRARY DESTINATION .
    RUNTIME DESTINATION .
)

qt_generate_deploy_app_script(
    TARGET my_qt_app
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})

add_custom_command(
  TARGET my_qt_app
  POST_BUILD
  COMMAND ${CMAKE_COMMAND}
  ARGS -E copy $<TARGET_FILE:my_qt_app> ../bin
)
