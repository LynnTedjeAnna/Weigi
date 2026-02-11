//
// Created by Lynn Meindertsma on 04 Aug 2025.
//

#include "Player.hpp"
#include <cstdio>

void Player::initialize() {
    printf("Hello Player, choose your name: \n");
    scanf("%s", &name);
    printf("Welcome %s ! \n", &name);
}



uint8_t Player::get_colour() const { return colour; }

void Player::set_colour(uint8_t colour_) {
    if (colour_ != WHITE && colour_ != BLACK){
        printf("Invalid input");
        return;
    }
    colour = colour_;
}

