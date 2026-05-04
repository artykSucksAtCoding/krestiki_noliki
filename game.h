//
// Created by artyk on 03.05.2026.
//

#ifndef LAB_KRESTIKI_GAME_H
#define LAB_KRESTIKI_GAME_H
#include <vector>
#include "settings.h"

class Game {

private:
    int n;
    int move_count = 0;
    std::vector<std::vector<char>> board;
    bool is_finished();
    bool check_win(int row, int col, char piece);


public:
    Result make_move(int row, int col);
    int get_move();
    Game(int n);
    void restart();
};


#endif //LAB_KRESTIKI_GAME_H