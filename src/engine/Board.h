//
// Created by Aidan on 12/25/2026.
//

#pragma once
#include "SFML/Graphics/RenderWindow.hpp"

enum class Piece {
    NONE, X, O
};

class Board {
public:
    void render(sf::RenderWindow& window);
    void click(sf::Vector2i pos);
    void reset();
private:
    std::array<std::array<Piece, 3>, 3> board{};
};
