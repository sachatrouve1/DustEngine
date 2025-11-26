// #ifndef MESH_COMPONENT
// #define MESH_COMPONENT

// #include <string>
// #include <SFML/Graphics.hpp>
// #include <DustEngine/Components/Component.hpp>

// namespace dust
// {
//     struct triangle
//     {
//         sf::Vector3f p1;
//         sf::Vector3f p2;
//         sf::Vector3f p3;
//     };

//     class MeshComponent : public Component
//     {
//     public:
//         MeshComponent();
//         MeshComponent(const std::string filename, const sf::Vector2i& worldPosition, const int& size);
//         ~MeshComponent();

//     protected:
//         float m_near; // The distance from the viewer where clipz / clipw = -1
//         float m_far; // The distance from the viewer where clipz / clipw = 1
//         float m_fov; // field of view
//         float m_fovRad;
//         float m_aspectRatio; // The screen width over the screen height
//         sf::VertexArray m_shape;

//     private:
//         std::string m_filename;
//     };
// }

// #endif
