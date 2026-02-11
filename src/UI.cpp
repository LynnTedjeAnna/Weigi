//
// Created by Lynn Meindertsma on 03 Aug 2025.
//

#include "UI.hpp"

void UI::start() {
    uint8_t cat = 3;
    do {
        printf("Do you want to play a game of Weigi?\n"
               "Choose your category (0/1/2):\n"
               "0: 9x9   board\n"
               "1: 13x13 board\n"
               "2: 19x19 board\n");
        scanf("%d", &cat);
        printf("-------------------------------------------\n\n");
    } while (cat > 2);

    // initialize the two players
    player_a.initialize();
    player_b.initialize();

    uint8_t decider;
    decider = (rand() % 2) + 1;
    if (decider == 1){
        player_a.set_colour(BLACK);
        player_b.set_colour(WHITE);
    } else{
        player_b.set_colour(BLACK);
        player_a.set_colour(WHITE);
    }
    printf("Player a :%d\n", player_a.get_colour());
    printf("player b :%d\n", player_b.get_colour());

   print_board(cat);
   play();
}

void UI::play() {
    // todo how to play rounds white and black with same logic
    //      how to know who plays first
    printf("Play your round player ...(colour black)");

}

void UI::set_cell(uint8_t pos) {

}

void UI::print_board(uint8_t cat) {
    uint8_t board_size;

    switch (cat) {
        case 0: board_size = 9; break;
        case 1: board_size = 13; break;
        case 2: board_size = 19; break;
        default: board_size = 9; break;
    }

    // print horizontal row index
    printf("   ");
    for (int c = 0; c < board_size; ++c) {
        printf("%c ", 'A' + c);
    }
    printf("\n");

    // print vertical row index and intersections
    for (int r = 0; r < board_size; ++r) {
        if (r + 1 < 10){ printf(" ");}
        printf("%d ", r + 1);

        for (int c = 0; c < board_size; ++c) {
            switch (board[r][c]) {
                case stone::EMPTY: printf(". "); break;
                case stone::BLACK: printf("● "); break;
                case stone::WHITE: printf("○ "); break;
            }
        }

        if (r + 1 < 10){ printf(" ");}
        printf("%d ", r + 1);
        printf("\n");
    }

    // print horizontal row index
    printf("   ");
    for (int c = 0; c < board_size; ++c) {
        printf("%c ", 'A' + c);
    }
    printf("\n");
}

void UI::end() {

}

