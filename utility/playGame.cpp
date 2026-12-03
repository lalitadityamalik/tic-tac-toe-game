//
// Created by Lalitaditya Malik on 02/12/26.
//
#include <iostream>
#include <string>
#include "display.h"
#include "inputs/inputs.h"
#include "checkWinner.h"
#include "playGame.h"
#include "isFull.h"

void playGame(std::string board[3][3]) {
    bool isAIturn = false;
    std::string winner{};
    while (!isFull(board)) {
        display(board);
        std::cout << "\n\n\t\tYOUR TURN\t\t" << std::endl;
        usrIP(board, isAIturn);
        winner = checkWinner(board);
        if (winner != "") {
            display(board);
            if (winner == "X") {
                std::cout << "AI WINS!" << std::endl;
            }
            else {
                std::cout << "YOU WIN!" << std::endl;
            }
            return;
        }
        if (isFull(board)) {
            display(board);
            std::cout << "DRAW!" << std::endl;
            return;
        }
        isAIturn = !isAIturn;
        display(board);
        std::cout << "\n\n\t\tAI TURN\t\t" << std::endl;
        aiIP(board, isAIturn);
        winner = checkWinner(board);
        if (winner != "") {
            display(board);
            if (winner == "X") {
                std::cout << "AI WINS!" << std::endl;
            }
            else {
                std::cout << "YOU WIN!" << std::endl;
            }
            return;
        }
        if (isFull(board)) {
            display(board);
            std::cout << "DRAW!" << std::endl;
            return;
        }
        isAIturn = !isAIturn;
    }
}
