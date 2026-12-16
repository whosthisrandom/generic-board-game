#include <iostream>
#include <vector>
#include "player.h"

class BoardGame { // abstract class with three subclasses
    public:
        // constructor and destructor
        BoardGame(int rows, int columns) : rows(rows), columns(columns), spaces(rows * columns), board(rows, std::vector<int>(columns)) {
            std::cout << "It's time to play ";
        }
        virtual ~BoardGame() {}
        
        virtual void runGame() = 0; // pure virtual function; will start the game

    protected:
        int rows {}, columns {}; // number of rows/columns on the board
        int spaces {}; // number of spaces on the board
        std::vector<Player> players {}; // list of players playing the game
        std::vector<std::vector<int>> board; // board to be used; rows/columns will be determined by user input
};

class ForestWalk : public BoardGame {
    public:
        // constructors and destructor
        ForestWalk(int rows, int columns) : BoardGame(rows, columns)  {
            setBoard(rows, columns);
            std::cout << "Forest Walk!\n";
        }
        ForestWalk() : ForestWalk(6, 6) {} // default constructor calls the main constructor with 6 rows and 6 columns
        ~ForestWalk() {
            std::cout << "Game over.";
        }
        
        // getter methods
        int getSpace(int row, int column) {
            return board[row - 1][column - 1];
        }
        
        // setter methods
        void setSpace(int row, int column, int num) {
            board[row - 1][column - 1] = num;
        }
        
        
        void runGame() { // begins the game
            std::cout << "Game starting";
        }
    private:


        void setBoard(int rows, int columns) { // initializes the values of the 2d board vector
            int spaceLabel {1};
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < columns; j++) {
                    board[i][j] = spaceLabel++; 
                }
            }
        }
};