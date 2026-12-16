#include "boardgame.h"

int main() {
    
    std::cout << "Welcome! Let's play a board game.\n";

    int rows;
    std::cout << "How many rows should the board have?: ";
    std::cin >> rows;

    int columns;
    std::cout << "How many columns should the board have?: ";
    std::cin >> columns;

    std::cout << "Great! Your board has " << rows * columns << " spaces on it.\n";

    std::string name;
    std::cout << "What would you like to call yourself?: ";
    std::cin >> name;
    Player player(name);

    ForestWalk game(rows, columns);

    for (int r = 1; r <= rows; r++) {
        for (int c = 1; c <= columns; c++) {
            std::cout << game.getSpace(r, c) << " ";
        }
        std::cout << "\n";
    }




    
    
    return 0;
}