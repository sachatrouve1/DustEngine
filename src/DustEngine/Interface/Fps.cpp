#include <string>
#include <cmath>
#include <DustEngine/Core/Window.hpp>
#include <DustEngine/Interface/Fps.hpp>

namespace dust
{
    #define FPS_ 4
    #define LINE_COLOR sf::Color(100, 100, 100)

    Fps::Fps(std::string fontFile)
    {
        m_font.loadFromFile(fontFile);
        m_text.setFont(m_font);
        m_text.setCharacterSize(15);
        m_text.setFillColor(sf::Color::White);
        m_text.setOutlineThickness(3);
        
        m_clock = sf::Clock();
        m_previousTime = m_clock.getElapsedTime();
    }

    void Fps::make()
    {
        m_currentTime = m_clock.getElapsedTime();
        float fpsFloat = 1.0f / (m_currentTime.asSeconds() - m_previousTime.asSeconds());
        m_previousTime = m_currentTime;
        m_fpsStr = "FPS: " + std::to_string((int)floor(fpsFloat));

        if (m_waitClock.getElapsedTime().asSeconds() > 1.f/FPS_)
        {
            setText();
            m_waitClock.restart();
        }
    }

    void Fps::setText()
    {
        m_text.setString(m_fpsStr);
        m_text.setPosition(SCREEN_X - m_text.getGlobalBounds().width - 5.f, 0.f);
    }

    void Fps::draw(sf::RenderWindow& window)
    {
        window.draw(m_text);
    }
} // namespace dust
