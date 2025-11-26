// #ifndef MESH_CUBE_COMPONENT
// #define MESH_CUBE_COMPONENT

// #include <iostream>
// #include <SFML/Graphics.hpp>
// #include <DustEngine/Components/Component.hpp>
// #include <DustEngine/Components/Mesh_component.hpp>
// #include <DustEngine/Components/Transform_component.hpp>
// #include <DustEngine/Math/Matrix.hpp>

// namespace dust
// {
//     struct meshCube
//     {
//         std::vector<dust::triangle> tris;
//     };

//     class MeshCubeComponent : public MeshComponent
//     {
//     public:
//         MeshCubeComponent();
//         MeshCubeComponent(const sf::Vector2i& worldPosition, const int& size);
//         ~MeshCubeComponent();
//         virtual void update();
//         virtual void draw(sf::RenderWindow& window);

//     private:
//         meshCube m_cube;
//         matrix4 m_matProj;
//         matrix4 m_matRotZ;
//         matrix4 m_matRotX;
//         float m_theta;
//         sf::Vector2i m_position;
//         int m_size;
//         float m_near; // The distance from the viewer where clipz / clipw = -1
//         float m_far; // The distance from the viewer where clipz / clipw = 1
//         float m_fov; // field of view
//         float m_fovRad;
//         float m_aspectRatio; // The screen width over the screen height
//         sf::VertexArray m_shape;
//     };
// } // namespace dust

// #endif
