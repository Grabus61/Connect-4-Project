#include <iostream>
#include "board.h"

int minimax(Board board){
    return 0;
}

int main(){
    std::cout << "Hello world!" << std::endl;

    Board board;
    int playerTurn = 1;

    while(1){
        board.printBoard();
        
        //Players Turn
        if(playerTurn == 1){
            std::cout << "Make a move (Enter column number for move 1-7): " << std::endl;

            int moveCol;
            std::cin >> moveCol;
            if(moveCol < 1 || moveCol > 7){
                std::cout << "Make valid move (1-7): " << std::endl;
                std::cin >> moveCol;
            }

            board.makeMove(moveCol - 1, playerTurn);

            playerTurn = 2;
        }
        //AI Turn
        else{
            playerTurn = 1;
        }
    }

    return 0;
}