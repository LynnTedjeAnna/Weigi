//
// Created by Lynn Meindertsma on 03 Aug 2025.
//

#ifndef WEIGI_UI_HPP
#define WEIGI_UI_HPP
#include <cinttypes>
#include "Player.hpp"

class UI {
public:
    UI() = default;
    void start();
    void play();
    void set_cell(uint8_t pos);
    void print_board(uint8_t cat);
    void end();

private:
    Player player_a;
    Player player_b;
    uint8_t board[19][19];      // Size of board 9x9 || 13x13 || 19x19
};


#endif //WEIGI_UI_HPP
