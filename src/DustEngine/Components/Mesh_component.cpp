// #define _USE_MATH_DEFINES
// #include <cmath>
// #include <DustEngine/Core/Window.hpp>
// #include <DustEngine/Components/Mesh_component.hpp>

// namespace dust
// {
//     MeshComponent::MeshComponent() :
//         m_near(0.1),
//         m_far(1000.0),
//         m_fov(90.0),
//         m_aspectRatio(SCREEN_Y / SCREEN_X),
//         m_fovRad(1.0 / tanf(m_fov * 0.5 / 180.0 * M_PI))
//     {
//         m_shape.setPrimitiveType(sf::Triangles);
//         m_shape.resize(3);
//         m_shape[0].color = sf::Color::Red;
//         m_shape[1].color = sf::Color::Green;
//         m_shape[2].color = sf::Color::Blue;
//     }
    
//     MeshComponent::MeshComponent(const std::string filename, const sf::Vector2i& worldPosition, const int& size) :
//         m_filename(filename)
//     {
//     }
    
//     MeshComponent::~MeshComponent()
//     {
//     }
// } // namespace dust
