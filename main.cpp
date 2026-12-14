#include "boardgame.h"

int main() {
    
    int spaces;
    std::string name;
    std::cin >> spaces >> name;
    ForestWalk game(spaces);
    Player p1(name);
    
    int row, column, num;
    std::cin >> row >> column >> num;
    
    game.setSpace(row, column, num);
    
    int spaceLabel {game.getSpace(row, column)};
    std::cout << spaceLabel;

    
    
    return 0;
}