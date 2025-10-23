cmake_minimum_required(VERSION 4.0)
project(wxWidgetsSVGIconPool)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_PREFIX_PATH C:/wxWidgets)
set(wxWidgets_ROOT_DIR C:/wxWidgets)
add_executable(wxWidgetsSVGIconPool WIN32
        main.cpp
        sample.rc sample.ico
        iconpool.h)
find_package(wxWidgets REQUIRED COMPONENTS core base CONFIG)
target_link_libraries(wxWidgetsSVGIconPool PRIVATE ${wxWidgets_LIBRARIES})
