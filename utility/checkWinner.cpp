//
// Created by Lalitaditya Malik on 27/11/26.
//
#include <iostream>
#include <string>
#include "checkWinner.h"


std::string checkWinner(std::string board[3][3]) {
    //vertical check
    for (int col = 0; col < 3; col++) {
        if (board[0][col] != "." && board[0][col] == board[1][col] && board[1][col] == board[2][col]) {
            return board[0][col];
        }
    }
    //horizontal check
    for (int row = 0; row <3; row++) {
        if (board[row][0] != "." && board[row][0] == board[row][1] && board[row][1] == board[row][2]) {
            return board[row][0];
        }
    }
    //diagonal check
    if (board[1][1] != "." && ((board[0][0] == board[1][1] && board[1][1] == board[2][2])||(board[0][2] == board[1][1] && board[1][1] == board[2][0]))) {
        return board[1][1];
    }
    return "";
}