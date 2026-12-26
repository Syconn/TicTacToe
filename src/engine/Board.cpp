//
// Created by Aidan on 12/25/2026.
//

#include "Board.h"

#include <iostream>

#include "GameEngine.h"
#include "SFML/Graphics/CircleShape.hpp"
#include "SFML/Graphics/RectangleShape.hpp"

void Board::render(sf::RenderWindow& window) {
    constexpr float cellSize = (WINDOW - LINE_ADDITION) / 3.f;
    constexpr float radius = cellSize / 2.f;

    // Draw pieces
    for (unsigned y = 0; y < 3; y++) {
        for (unsigned x = 0; x < 3; x++) {
            if (board[x][y] == Piece::O) {
                sf::CircleShape shape(radius);
                shape.setFillColor(sf::Color::Red);
                shape.setPosition({static_cast<float>(x) * (cellSize + LINE), static_cast<float>(y) * (cellSize + LINE)});
                window.draw(shape);
            } else if (board[x][y] == Piece::X) {
                const sf::Vector2f cellPos{static_cast<float>(x) * (cellSize + LINE), static_cast<float>(y) * (cellSize + LINE)};

                for (const float angle : {45.f, -45.f}) {
                    sf::RectangleShape shape({cellSize * 1.4142f, LINE});
                    shape.setFillColor(sf::Color::Blue);
                    shape.setOrigin({cellSize * 1.4142f / 2.f, LINE / 2.f});
                    shape.setPosition(cellPos + sf::Vector2f(cellSize / 2.f, cellSize / 2.f));
                    shape.setRotation(sf::degrees(angle));
                    window.draw(shape);
                }
            }
        }
    }

    // Vertical dividers
    for (unsigned i = 0; i < 2; i++) {
        sf::RectangleShape border{{LINE, WINDOW}};
        border.setFillColor(sf::Color::Black);
        border.setPosition({static_cast<float>(i + 1) * cellSize + i * LINE, 0 });
        window.draw(border);
    }

    // Horizontal dividers
    for (unsigned i = 0; i < 2; i++) {
        sf::RectangleShape border{{WINDOW, LINE}};
        border.setFillColor(sf::Color::Black);
        border.setPosition({0, static_cast<float>(i + 1) * cellSize + static_cast<float>(i) * LINE });
        window.draw(border);
    }
}

void Board::click(const sf::Vector2i pos) {
    constexpr float cellSize = (WINDOW - LINE_ADDITION) / 3.f;
    constexpr int cellPitch = static_cast<int>(cellSize + LINE);
    const int x = pos.x / cellPitch, y = pos.y / cellPitch;
    std::cout << x << " " << y << std::endl;}

void Board::reset() {
    for (auto& row : board) row.fill(Piece::NONE);
}
