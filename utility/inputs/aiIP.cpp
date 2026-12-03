//
// Created by Lalitaditya Malik on 02/12/26.
//
#include <iostream>
#include <string>
#include "inputs.h"
#include "../minimax.h"

void aiIP(std::string board[3][3], bool isAIturn) {
    if (!isAIturn) {
        return;
    }
    else {
        int bestscore = -1000, bestrow = -1, bestcol = -1;
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                if (board[row][col] == ".") {
                    board[row][col] = "X";
                    int score = minimax(board, false);
                    board[row][col] = ".";
                    if (score > bestscore) { bestscore = score; bestrow = row; bestcol = col; }
                }
            }
        }
        board[bestrow][bestcol] = "X";
    }
}