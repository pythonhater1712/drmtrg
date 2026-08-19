#ifndef IENGINE
#define IENGINE

#include "iPaths.hpp"

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>

#include <fstream>

#define SPRLEFT     {}
#define SPRCENTER   {}
#define SPRRIGHT    {}

class Window {
    public:
        Window(uint32_t _width, uint32_t _height, std::string _title) : window(sf::VideoMode({_width, _height}), _title, sf::Style::Default, sf::State::Fullscreen) {
            sf::View ndc(sf::Vector2f(0, 0), sf::Vector2f(16, -9));

            window.setView(ndc);
            window.setVerticalSyncEnabled(true);

            width = _width;
            height = _height;
            title = _title;
        }

        sf::Window& GetWindow() {
            return window;
        }

        bool IsWindowOpen() {
            return window.isOpen();
        }

        std::optional<sf::Event> PollEvents() {
            return window.pollEvent();
        }

        void ClearWindow(sf::Color color) {
            window.clear(color);
        }

        void Draw(sf::Sprite s) {
            window.draw(s);
        }

        void Display() {
            window.display();
        }

        void CloseWindow() {
            window.close();
        }

        ~Window() {

        }
    
    private:
        sf::RenderWindow window;
        uint32_t width;
        uint32_t height;
        std::string title;
};

class TextureManager {
    public:
        TextureManager() {
            TextureMap.emplace(TextureID::DTEXTURE, DTEXTURE);
        }

        void LoadTexture(TextureID id, std::optional<std::string> filename) {
            sf::Texture t;

            if (filename) {
                if (!t.loadFromFile(filename.value())) {
                    std::cout << "Could not retrieve texture. Loading default: " + DTEXTURE << std::endl;
                    if (!t.loadFromFile(DTEXTURE)){
                        std::runtime_error("Textures inaccessible.");
                    }
                }
            }

            TextureMap.emplace(id, t);
        }

        sf::Texture GetTexture(TextureID id) {
            auto t = TextureMap.find(id);
            if (t == TextureMap.end()) {
                std::cout << "Could not retrieve texture. Loading default: " + DTEXTURE << std::endl;
                return t->second;
            }

            return t->second;
        }

    private:
        std::unordered_map<TextureID, sf::Texture> TextureMap;
};

enum class Positions {
    LEFT,
    CENTER,
    RIGHT
};

class Scene {
    public:
        sf::Sprite ch1, ch2, ch3;
        Positions ch1p, ch2p, ch3p;
        sf::Sprite bg;
};

class Render {
    public:
        Render(sf::Texture t) : bg(t), ch1(t), ch2(t), ch3(t) {

        }

        bool DrawBackground(Window& w, sf::Sprite s) {
            bg.setPosition({0,0});
            w.Draw(bg);
        }

        bool DrawSprite(Window& w, sf::Sprite s, Positions p) {
            switch (p) {
                case Positions::LEFT:
                    break;

                case Positions::CENTER:
                    break;

                case Positions::RIGHT:
                    break;
            }

            w.Draw(s);
        }

    private:
        sf::Sprite bg;
        sf::Sprite ch1, ch2, ch3;
};

class Engine {
    public:
        Engine(uint32_t width, uint32_t height, std::string title) : w(width, height, title), r(tm.GetTexture(TextureID::DTEXTURE)) {
            for (int i = 0; i < static_cast<uint32_t>(TextureID::COUNT); i++) {
                tm.LoadTexture(static_cast<TextureID>(i), TEXTURES[i]);
                std::cout << "Loaded a texture: " + TEXTURES[i] << std::endl;
            }
        }

        // |-- Window ----------------------------------------------|

            bool wIsWindowOpen() {
                return w.IsWindowOpen();
            }

            std::optional<sf::Event> wPollEvents() {
                return w.PollEvents();
            }

            void wClearWindow(sf::Color color) {
                w.ClearWindow(color);
            }
            
            void wDisplay() {
                w.Display();
            }

            void wCloseWindow() {
                w.CloseWindow();
            }

        // |-- Textures --------------------------------------------|

        // only expose gettexture because all textures are loaded by the constructor and then used by render

        // |-- Render ----------------------------------------------|

            void rDrawScene(Scene s) {
                r.DrawBackground(w, s.bg);
            }

        // |-- Text ------------------------------------------------|

        // |-- Script ----------------------------------------------|

        // |-- Audio -----------------------------------------------|

        ~Engine()  {
            
        }

    private:
        Window w;
        TextureManager tm;
        Render r;
};

#endif