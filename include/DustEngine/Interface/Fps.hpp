#ifndef FPS
#define FPS

#include <SFML/Graphics.hpp>

namespace dust
{
    class Fps
    {
    public:
        Fps(std::string fontFile);
        void make();
        void draw(sf::RenderWindow& window);

    private:
        void setText();
        
        sf::Font m_font;
        std::string m_fpsStr;
        sf::Text m_text;
        sf::Clock m_clock;
        sf::Clock m_waitClock;
        sf::Time m_previousTime;
        sf::Time m_currentTime;
    };
} // namespace dust

#endif
