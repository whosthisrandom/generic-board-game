#include <iostream>
#include <vector>
#include "player.h"

class BoardGame { // abstract class with three subclasses
    public:
        // constructor and destructor
        BoardGame() {
            std::cout << "It's time to play ";
        }
        virtual ~BoardGame() {}
        
        virtual void runGame() = 0; // pure virtual function; will start the game

    protected:
        std::vector<Player> players {}; // list of players playing the game
        int spaces {}; // number of spaces on the board
        std::vector<std::vector<int>> board; // board to be used; rows/columns will be determined by user input
};

class ForestWalk : public BoardGame {
    public:
        // constructors and destructor
        ForestWalk(int& spaces) {
            this->spaces = spaces;
            std::cout << "Forest Walk!";
        }
        ForestWalk() {
            spaces = 30;
            std::cout << "Forest Walk!";
        }
        ~ForestWalk() {
            std::cout << "Game over.";
        }
        
        // getter methods
        int getSpace(int& row, int& column) {
            return board[row - 1][column - 1];
        }
        
        // setter methods
        void setSpace(int& row, int& column, int& num) {
            board.at(row - 1).at(column - 1) = num;
        }
        
        
        void runGame() {
            std::cout << "Game starting";
        }
};