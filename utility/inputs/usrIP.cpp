//
// Created by Lalitaditya Malik on 27/11/26.
//
#include <iostream>
#include <limits>
#include <cstdlib>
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
            if (std::cin.fail()) {
                if (std::cin.eof()) {
                    std::cout << "\nInput closed. Exiting...\n";
                    exit(0);
                }
                std::cout << "Invalid input. Please enter a whole number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
            std::cout << "\nEnter the column:" << std::endl;
            std::cin >> col;
            if (std::cin.fail()) {
                if (std::cin.eof()) {
                    std::cout << "\nInput closed. Exiting...\n";
                    exit(0);
                }
                std::cout << "Invalid input. Please enter a whole number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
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
