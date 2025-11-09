cmake_minimum_required(VERSION 3.14)

project(Math LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

add_executable(Math
  main.cpp
  mathematicalexpectation.h mathematicalexpectation.cpp
  experiment_data.csv
  csvreader.h csvreader.cpp
  variance.h variance.cpp
  standarddeviation.h standarddeviation.cpp
  confidenceintervalme.h confidenceintervalme.cpp
  confidenceintervalv.h confidenceintervalv.cpp
  experiment_data2.csv
  hypothesisest.h hypothesisest.cpp
)
target_link_libraries(Math Qt${QT_VERSION_MAJOR}::Core)

include(GNUInstallDirs)
install(TARGETS Math
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
