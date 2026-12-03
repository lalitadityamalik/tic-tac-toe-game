cmake_minimum_required(VERSION 3.20)
project(tic_tac_toe)

set(CMAKE_CXX_STANDARD 20)

add_executable(tic_tac_toe main.cpp
        utility/minimax.h
        utility/minimax.cpp
        utility/display.cpp
        utility/display.h
        utility/inputs/usrIP.cpp
        utility/inputs/inputs.h
        utility/caseUpper.cpp
        utility/caseUpper.h
        utility/checkWinner.cpp
        utility/checkWinner.h
        utility/isFull.cpp
        utility/isFull.h
        utility/inputs/aiIP.cpp
        utility/playGame.cpp
        utility/playGame.h)
