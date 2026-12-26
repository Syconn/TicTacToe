//
// Created by Aidan on 12/25/2026.
//

#pragma once
#include "Board.h"
#include "SFML/Graphics/RenderWindow.hpp"

inline constexpr unsigned LINE = 20;
inline constexpr unsigned LINE_ADDITION = LINE * 2;
inline constexpr unsigned WINDOW = 1200 + LINE_ADDITION;

class GameEngine {
public:
    GameEngine();
    void run();

private:
    void processEvents();
    void tick(float deltaTime);
    void render();

    sf::RenderWindow window;
    Board board;
};
