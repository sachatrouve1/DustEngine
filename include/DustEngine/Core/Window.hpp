#ifndef WINDOWS
#define WINDOWS

#include <SFML/Graphics.hpp>
#include <string>

#define SCREEN_X (float)sf::VideoMode::getDesktopMode().width
#define SCREEN_Y (float)sf::VideoMode::getDesktopMode().height

namespace dust
{
    // enum Style
    // {
    //     Close,
    //     Default,
    //     Fullscreen,
    //     None,
    //     Resize,
    //     TitleBar
    // };

    class Window
    {
    public:
        Window();
        ~Window();

        void create(std::string title, unsigned int antialiasing, bool vsync, unsigned int width, unsigned int height);
        void close();
        bool isOpen() const;
        sf::RenderWindow& getRenderWindow();

    private:
        sf::RenderWindow m_window;
        sf::ContextSettings m_settings;
    };
} // namespace dust


#endif
