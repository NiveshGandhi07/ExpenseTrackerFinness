cmake_minimum_required(VERSION 3.16)
project(Elec376_F25_group12 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Ensure Qt's meta-object code is generated (needed for Q_OBJECT)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# Qt
find_package(Qt6 REQUIRED COMPONENTS Quick Qml)

# --- Sources ---
set(SOURCES
    Frontend/finesse/main.cpp
    Backend/Model/Expense.cpp
    Backend/Model/paymentsmanager.cpp
)

set(HEADERS
    Backend/Model/Expense.h
    Backend/Model/paymentsmanager.h
)

add_executable(${PROJECT_NAME}
    ${SOURCES}
    ${HEADERS}
)

# Make headers visible so main.cpp can do #include "paymentsmanager.h"
target_include_directories(${PROJECT_NAME} PRIVATE Backend/Model)

target_link_libraries(${PROJECT_NAME} PRIVATE Qt6::Quick Qt6::Qml)

# --- QML loading (from disk) ---
set(QML_DIR ${CMAKE_CURRENT_SOURCE_DIR}/Frontend/finesse)

file(GLOB_RECURSE QML_FILES ${QML_DIR}/*.qml)
foreach(QML_FILE ${QML_FILES})
    file(RELATIVE_PATH REL_PATH ${QML_DIR} ${QML_FILE})
    get_filename_component(REL_DIR ${REL_PATH} DIRECTORY)
    file(MAKE_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/${REL_DIR})
    configure_file(${QML_FILE} ${CMAKE_CURRENT_BINARY_DIR}/${REL_PATH} COPYONLY)
endforeach()

set_target_properties(${PROJECT_NAME} PROPERTIES QT_QML_ROOT_PATH ${QML_DIR})
