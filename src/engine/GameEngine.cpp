//
// Created by Aidan on 12/25/2026.
//

#include "GameEngine.h"

#include <imgui-SFML.h>

#include "SFML/Graphics/CircleShape.hpp"

GameEngine::GameEngine(): window(sf::VideoMode({WINDOW, WINDOW}), "Retro Bowl 2") {
    window.setVerticalSyncEnabled(true);
}

void GameEngine::run() {
    sf::Clock clock;

    if (!ImGui::SFML::Init(window)) return;

    while (window.isOpen()) {
        const auto deltaTime = clock.restart();

        ImGui::SFML::Update(window, deltaTime);
        processEvents();
        tick(deltaTime.asSeconds());
        render();
    }

    ImGui::SFML::Shutdown();
}

void GameEngine::processEvents() {
    while (const auto event = window.pollEvent()) {
        ImGui::SFML::ProcessEvent(window, *event);
        if (event->is<sf::Event::Closed>()) window.close();

        if (const auto* mouseButtonPressed = event->getIf<sf::Event::MouseButtonPressed>()) {
            if (mouseButtonPressed->button == sf::Mouse::Button::Left) board.click(mouseButtonPressed->position);
        }
    }
}

void GameEngine::tick(const float deltaTime) {

}

void GameEngine::render() {
    window.clear(sf::Color::White);

    board.render(window);
    ImGui::SFML::Render(window);

    window.display();
}