//
// Created by Lalitaditya Malik on 27/11/26.
//
#include <iostream>
#include <string>
#include "display.h"

void display(std::string board[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (i == 0) {
            std::cout << "----1---+---2---+---3----" << std::endl;
        }
        for (int j = 0; j < 3; j++) {
            if (j == 0) {
                std::cout << i+1 << "|  ";
            }
            std::cout << board[i][j];
            if (j <= 2) {
                std::cout << "   |   ";
            }

        }
        std::cout << '\n';

        if (i <= 2) {
            std::cout << " |------+-------+--------" << std::endl;
        }
    }
}