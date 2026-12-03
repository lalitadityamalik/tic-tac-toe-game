//
// Created by Lalitaditya Malik on 27/11/26.
//
#include <iostream>
#include "inputs.h"

void usrIP(std::string board[3][3], bool isAIturn) {
    if (isAIturn == true) {
        exit(0);
    }
    else {
        int row{}, col{};
        while (row < 3 || row > 1 || col < 3 || col > 1) {
            std::cout << "\nEnter the row:" << std::endl;
            std::cin >> row;
            std::cout << "\nEnter the column:" << std::endl;
            std::cin >> col;
            if (row <1 || row > 3 || col <1 || col > 3) {
            std::cout << "Invalid row or column entered." << '\n';
            }
            else if (board[row - 1][col - 1] == "X" || board[row - 1][col - 1] == "O") {
            std::cout << "This box is already taken!" << std::endl;
            }
            else {
                board[row - 1][col - 1] = 'O';
                break;
            }
        }
    }
}