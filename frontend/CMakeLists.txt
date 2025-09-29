cmake_minimum_required(VERSION 3.16)
project(CounterApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Optional on Apple Silicon (you are arm64):
set(CMAKE_OSX_ARCHITECTURES arm64)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Qml Quick QuickControls2)

qt_standard_project_setup()

# Silence policy warnings & use modern defaults for QML modules
qt_policy(SET QTP0001 NEW)  # default QML resource prefix
qt_policy(SET QTP0004 NEW)  # require qmldir for extra dirs (handled by qml module)

qt_add_executable(appCounterApp
    main.cpp
)

# Bundle QML with the app and expose a module named CounterApp
qt_add_qml_module(appCounterApp
    URI CounterApp
    VERSION 1.0
    QML_FILES
        qml/Main.qml
)

target_link_libraries(appCounterApp
    PRIVATE Qt6::Core Qt6::Gui Qt6::Qml Qt6::Quick Qt6::QuickControls2
)
