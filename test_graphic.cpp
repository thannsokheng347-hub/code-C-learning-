#include <SFML/Graphics.hpp>

int main() {
    // 1. Create a 2D window (800 pixels wide, 600 pixels tall)
    sf::RenderWindow window(sf::VideoMode({800, 600}), "My First 2D C++ Graphic");

    // 2. Create a 2D shape (a circle with a 100-pixel radius)
    sf::CircleShape circle(100.f);
    circle.setFillColor(sf::Color::Green);
    circle.setPosition({300.f, 200.f}); // Position it near the center

    // 3. Main game/graphics loop (runs continuously while the window is open)
    while (window.isOpen()) {
        // Check for user events (like clicking the close button)
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // 4. Render frame: Clear screen -> Draw shape -> Display on monitor
        window.clear(sf::Color(20, 20, 40)); // Dark blue background
        window.draw(circle);
        window.display();
    }

    return 0;
}
