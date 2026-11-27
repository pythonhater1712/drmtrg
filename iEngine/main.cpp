#include "iEngine.hpp"
#include <iostream>

int main() {
    uint32_t desktop_width = sf::VideoMode::getDesktopMode().size.x;
    uint32_t desktop_height = sf::VideoMode::getDesktopMode().size.y;

    Engine e(desktop_width, desktop_height, "iEngine");

    while (e.wIsWindowOpen()) {
        while (const std::optional event = e.wPollEvents()) {
            if (event->is<sf::Event::Closed>()) {
                e.wCloseWindow();
            }
        }

        e.wClearWindow(sf::Color::White);

        

        e.wDisplay();
    }
}