#include <SFML/Graphics.hpp> // ១. ប្រកាសបណ្ណាល័យក្រាហ្វិក SFML
int main() {
    // ២. បង្កើតផ្ទាំង Window សម្រាប់បង្ហាញរូបភាព (ទំហំ 800x600 ភីកសែល)
    sf::RenderWindow window(sf::VideoMode(800, 600), "Image Display");

    // ៣. ប្រកាស Texture ដើម្បីផ្ទុករូបភាពពីក្នុងកុំព្យូទ័រ
    sf::Texture texture;
    if (!texture.loadFromFile("my_image.png")) {
        return -1; // បើកមិនចេញ នឹងបិទកម្មវិធី
    }

    // ៤. ប្រកាស Sprite ដើម្បីយកទៅបង្ហាញនៅលើអេក្រង់
    sf::Sprite sprite;
    sprite.setTexture(texture);

    // ៥. រង្វិលជុំ (Loop) សម្រាប់បើកផ្ទាំង Window ឲ្យនៅជាប់រហូត
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close(); // បិទ Window ពេលចុចសញ្ញាខ្វែង (X)
        }

        window.clear();          // លុបអេក្រង់ចាស់ចោល
        window.draw(sprite);     // គូរ/បង្ហាញរូបភាព Sprite
        window.display();        // បង្ហាញលទ្ធផលទៅលើអេក្រង់
    }

    return 0;
}
