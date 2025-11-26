#ifndef CORE
#define CORE

#include <vector>
#include <memory>
#include <SFML/Graphics.hpp>
#include <DustEngine/Core/Window.hpp>
#include <DustEngine/ECS/Manager.hpp>
#include <DustEngine/ECS/Archetype.hpp>

namespace dust
{
    class Core
    {
    public:
        Core();
        Core(const std::string& title, unsigned int width, unsigned int height, bool fullscreen, unsigned int antialiasing, bool vsync);
        ~Core();
        
        bool isRunning() const;
        bool processEvent(sf::Event& event);
        void clearWindow();
        void display();
        void exit();
        sf::RenderWindow& getWindow();

        dust::ECSManager ECSManager;

    private:
        sf::RenderWindow m_window;
    };
}

#endif // CORE
