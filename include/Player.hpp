//
// Created by Lynn Meindertsma on 04 Aug 2025.
//

#ifndef WEIGI_PLAYER_HPP
#define WEIGI_PLAYER_HPP

#include <string>

enum stone{
    EMPTY = 0b00,
    BLACK = 0b01,
    WHITE = 0b10
};

class Player {
public:
    Player() = default;
    void initialize();

    uint8_t get_colour() const;
    void set_colour(uint8_t colour_);

private:
    std::string name;
    uint8_t colour = EMPTY;
};


#endif //WEIGI_PLAYER_HPP
