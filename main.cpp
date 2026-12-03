#include <iostream>
#include <string>
#include "utility/caseUpper.h"
#include "utility/display.h"
#include "utility/playGame.h"

int main() {
    constexpr int size {3};
    std::string userInput;
    std::string board[size][size];
    while (userInput != "EXIT") {
        for (auto& row : board) {
            for (auto& col : row) {
                col = '.';
            }
        }
        std::cout << "\n-------TIC-TAC-TOE-------\n" << std::endl;
        display(board);
        std::cout << "\n\tPLAY \t\t\tEXIT\n" << std::endl;
        std::cout << "Enter Response: ";
        std::cin >> userInput;
        if (std::cin.eof()) {
            return 0;
        }
        userInput = toUpperCase(userInput);
        if (userInput == "EXIT") {
            std::cout << "THANK YOU..." << std::endl;
            return 0;
        }
        else if (userInput == "PLAY") {
            playGame(board);
        }
        else {
            std::cout << "Enter a valid input!" << std::endl;
        }
    }
    return 0;
}
