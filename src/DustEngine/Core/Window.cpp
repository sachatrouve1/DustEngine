#include <DustEngine/Core/Window.hpp>

namespace dust
{
    Window::Window()
    {
        // Initialisation par défaut ou autre initialisation nécessaire
    }

    Window::~Window()
    {
        close();
    }

    void Window::create(std::string title, unsigned int antialiasing, bool vsync, unsigned int width, unsigned int height)
    {
        m_settings.antialiasingLevel = antialiasing;
        m_window.create(sf::VideoMode(width, height), title, sf::Style::Default, m_settings);
        m_window.setVerticalSyncEnabled(vsync);
        // Autres paramètres de fenêtre comme la position peuvent être configurés ici
    }

    void Window::close()
    {
        if (m_window.isOpen())
        {
            m_window.close();
        }
    }

    bool Window::isOpen() const
    {
        return m_window.isOpen();
    }

    sf::RenderWindow& Window::getRenderWindow()
    {
        return m_window;
    }
} // namespace dust
