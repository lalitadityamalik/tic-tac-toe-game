//
// Created by Lalitaditya Malik on 27/11/26.
//
#include <iostream>
#include <limits>
#include <string>
#include "checkWinner.h"
#include "isFull.h"
#include "minimax.h"

int minimax(std::string board[3][3], bool isAIturn) {
    std::string winner = checkWinner(board);
    if (winner == "X") {
        return 1;
    }
    else if (winner == "O") {
        return -1;
    }
    else if (isFull(board)) {
        return 0;
    }

    if (isAIturn) {
        int best = -std::numeric_limits<int>::max();
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                if (board[row][col] == ".") {
                    board[row][col] = "X";
                    int score = minimax(board, false);
                    board[row][col] = ".";
                    best = std::max(best, score);
                }
            }
        }
        return best;
    }
    else {
        int best = std::numeric_limits<int>::max();
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                if (board[row][col] == ".") {
                    board[row][col] = "O";
                    int score = minimax(board, true);
                    board[row][col] = ".";
                    best = std::min(best, score);
                }
            }
        }
        return best;
    }
}