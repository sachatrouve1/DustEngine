/**
 * @file Core.cpp
 * @author Enceladus
 * @brief 3d Game Engine
 * @name Dust Engine
 * @version 0.1
 * @date 2024-06-00
 * 
 * @copyright Copyright (c) 2024
 */

// #include <iostream>
#include <SFML/Graphics.hpp>
#include <DustEngine/Core/Core.hpp>
#include <DustEngine/ECS/Archetype.hpp>
// #include <DustEngine/ECS/HashKeys.hpp>

// using namespace std;

// #define RATE 30

namespace dust
{
    Core::Core() :
        m_window(sf::VideoMode(SCREEN_X, SCREEN_Y), "Dust Engine")
    {}

    Core::Core(const std::string& title, unsigned int width, unsigned int height, bool fullscreen, unsigned int antialiasing, bool vsync)
    {
        if (fullscreen)
        {
            m_window.create(sf::VideoMode(width, height), title, sf::Style::Fullscreen, sf::ContextSettings(0, 0, antialiasing));
        }
        else
        {
            m_window.create(sf::VideoMode(width, height), title, sf::Style::Default, sf::ContextSettings(0, 0, antialiasing));
        }

        m_window.setVerticalSyncEnabled(vsync);
    }

    Core::~Core()
    {}

    bool Core::isRunning() const
    {
        return m_window.isOpen();
    }

    bool Core::processEvent(sf::Event& event)
    {
        if (m_window.pollEvent(event))
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void Core::clearWindow()
    {
        m_window.clear();
    }

    void Core::display()
    {
        m_window.display();
    }

    void Core::exit()
    {
        m_window.close();
    }

    sf::RenderWindow& Core::getWindow()
    {
        return m_window;
    }
} // namespace dust
