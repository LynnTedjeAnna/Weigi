#include <iostream>
#include "UI.hpp"
#include "Player.hpp"

UI ui;
Player player;

int main() {
    // Providing a seed value
    srand((unsigned) time(NULL));

    ui.start();
}