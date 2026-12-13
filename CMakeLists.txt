
cmake_minimum_required(VERSION 3.16)

project(TicTacToe LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(TicTacToe
    main.cpp

    gui/MainWindow.h
    gui/MainWindow.cpp

    Board.h
    Board.cpp
    Game.h
    Game.cpp

    Player.h
    Player.cpp
    HumanPlayer.h
    HumanPlayer.cpp

    ComputerPlayer.h
    ComputerPlayer.cpp

    Strategy.h
    Strategy.cpp
    RandomStrategy.h
    RandomStrategy.cpp

    MinimaxStrategy.h
    MinimaxStrategy.cpp
)

target_include_directories(TicTacToe PRIVATE gui)

target_link_libraries(TicTacToe PRIVATE Qt6::Widgets)
