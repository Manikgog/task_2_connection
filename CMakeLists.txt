cmake_minimum_required(VERSION 3.14)

project(traffic_light LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

add_executable(traffic_light
  main.cpp
  traffic_light.h
  traffic_light.cpp
  light.h
  light.cpp
  inoutstream.h
  inoutstream.cpp
)
target_link_libraries(traffic_light Qt${QT_VERSION_MAJOR}::Core)

include(GNUInstallDirs)
install(TARGETS traffic_light
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
