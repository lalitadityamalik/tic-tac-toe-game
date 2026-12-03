//
// Created by Lalitaditya Malik on 02/12/26.
//
#include <iostream>
#include <string>
#include "isFull.h"
bool isFull(std::string board[3][3]) {
    int count = 0;
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            if (board[row][col] == ".") {
                count++;
            }
            else {
                continue;
            }
        }
    }
    if (count == 0) {
        return true;
    }
    else {
        return false;
    }
}