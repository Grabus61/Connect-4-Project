#include "board.h"
#include <iostream>

Board::Board(){
    //Initialize the board
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 7; j++) {
            board[i][j] = 0;
        }
    }
}

void Board::printBoard(){
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 7; j++) {
            std::cout << board[i][j] << " ";
        }
        std::cout << std::endl;
    }

    std::cout << std::endl;
}

bool Board::makeMove(int col, int player) {
    // Find the lowest empty row in the column and play the move there
    for (int i = 5; i >= 0; i--) {
        if (board[i][col] == 0) {
            board[i][col] = player;
            return true;
        }
    }
    return false;
}