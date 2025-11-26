// #define _USE_MATH_DEFINES
// #include <cmath>
// #include <iostream>
// #include <DustEngine/Core/Window.hpp>
// #include <DustEngine/Component/Mesh_Cube_component.hpp>

// using namespace std;

// namespace dust
// {
//     MeshCubeComponent::MeshCubeComponent()
//     {
//         m_near = 0.1;
//         m_far = 1000.0;
//         m_fov = 90.0;
//         m_aspectRatio = SCREEN_Y / SCREEN_X;
//         m_fovRad = 1.0 / tanf(m_fov * 0.5 / 180.0 * M_PI);
        
//         m_shape.setPrimitiveType(sf::Triangles);
//         m_shape.resize(3);
//         m_shape[0].color = sf::Color::Red;
//         m_shape[1].color = sf::Color::Green;
//         m_shape[2].color = sf::Color::Blue;

//         m_cube.tris = {
//             // Front
//             {{0.f, 0.f, 0.f}, {0.f, 1.f, 0.f}, {1.f, 1.f, 0.f}},
//             {{0.f, 0.f, 0.f}, {1.f, 1.f, 0.f}, {1.f, 0.f, 0.f}},
//             // East
//             {{1.f, 0.f, 0.f}, {1.f, 1.f, 0.f}, {1.f, 1.f, 1.f}},
//             {{1.f, 0.f, 0.f}, {1.f, 1.f, 1.f}, {1.f, 0.f, 1.f}},
//             // Back
//             {{1.f, 0.f, 1.f}, {1.f, 1.f, 1.f}, {0.f, 1.f, 1.f}},
//             {{1.f, 0.f, 1.f}, {0.f, 1.f, 1.f}, {0.f, 0.f, 1.f}},
//             // West
//             {{0.f, 0.f, 1.f}, {0.f, 1.f, 1.f}, {0.f, 1.f, 0.f}},
//             {{0.f, 0.f, 1.f}, {0.f, 1.f, 0.f}, {0.f, 0.f, 0.f}},
//             // North
//             {{0.f, 1.f, 0.f}, {0.f, 1.f, 1.f}, {1.f, 1.f, 1.f}},
//             {{0.f, 1.f, 0.f}, {1.f, 1.f, 1.f}, {1.f, 1.f, 0.f}},
//             // South
//             {{1.f, 0.f, 1.f}, {0.f, 0.f, 1.f}, {0.f, 0.f, 0.f}},
//             {{1.f, 0.f, 1.f}, {0.f, 0.f, 0.f}, {1.f, 0.f, 0.f}}
//         };
        
//         // Projection matrix
//         m_matProj.m[0][0] = m_aspectRatio * m_fovRad;
//         m_matProj.m[1][1] = m_fovRad;
//         m_matProj.m[2][2] = m_far / (m_far - m_near);
//         m_matProj.m[3][2] = (-m_far * m_near) / (m_far - m_near);
//         m_matProj.m[2][3] = 1.0;
//         m_matProj.m[3][3] = 0.0;
//     }

//     MeshCubeComponent::MeshCubeComponent(const sf::Vector2i& worldPosition, const int& size) :
//         m_position(worldPosition),
//         m_size(size)
//     {}

//     MeshCubeComponent::~MeshCubeComponent()
//     {
//     }

//     void MeshCubeComponent::update()
//     {
//         m_theta += 0.01f;  // Mise à jour de l'angle de rotation

//         // Rotation Z
//         m_matRotZ.m[0][0] = cosf(m_theta);
//         m_matRotZ.m[0][1] = sinf(m_theta);
//         m_matRotZ.m[1][0] = -sinf(m_theta);
//         m_matRotZ.m[1][1] = cosf(m_theta);
//         m_matRotZ.m[2][2] = 1;
//         m_matRotZ.m[3][3] = 1;

//         // Rotation X
//         m_matRotX.m[0][0] = 1;
//         m_matRotX.m[1][1] = cosf(m_theta * 0.5f);
//         m_matRotX.m[1][2] = sinf(m_theta * 0.5f);
//         m_matRotX.m[2][1] = -sinf(m_theta * 0.5f);
//         m_matRotX.m[2][2] = cosf(m_theta * 0.5f);
//         m_matRotX.m[3][3] = 1;
//     }

//     void MeshCubeComponent::draw(sf::RenderWindow& window)
//     {
//         update();

//         for (auto& tri : m_cube.tris)
//         {
//             triangle triProjected, triTranslated, triRotatedZ, triRotatedZX;

//             // Rotate in Z-Axis
//             multiplyMatrixVector(tri.p1, triRotatedZ.p1, m_matRotZ);
//             multiplyMatrixVector(tri.p2, triRotatedZ.p2, m_matRotZ);
//             multiplyMatrixVector(tri.p3, triRotatedZ.p3, m_matRotZ);

//             // Rotate in X-Axis
//             multiplyMatrixVector(triRotatedZ.p1, triRotatedZX.p1, m_matRotX);
//             multiplyMatrixVector(triRotatedZ.p2, triRotatedZX.p2, m_matRotX);
//             multiplyMatrixVector(triRotatedZ.p3, triRotatedZX.p3, m_matRotX);

//             // Translate the triangle to move it away from the camera
//             triTranslated = triRotatedZX;
//             triTranslated.p1.z = triRotatedZX.p1.z + 3.0f;
//             triTranslated.p2.z = triRotatedZX.p2.z + 3.0f;
//             triTranslated.p3.z = triRotatedZX.p3.z + 3.0f;

//             // Project the 3D coordinates into 2D space
//             multiplyMatrixVector(triTranslated.p1, triProjected.p1, m_matProj);
//             multiplyMatrixVector(triTranslated.p2, triProjected.p2, m_matProj);
//             multiplyMatrixVector(triTranslated.p3, triProjected.p3, m_matProj);

//             // Scale into view
//             triProjected.p1.x *= m_size, triProjected.p1.y *= m_size;
//             triProjected.p2.x *= m_size, triProjected.p2.y *= m_size;
//             triProjected.p3.x *= m_size, triProjected.p3.y *= m_size;
//             triProjected.p1.x += 1.0f, triProjected.p1.y += 1.0f;
//             triProjected.p2.x += 1.0f, triProjected.p2.y += 1.0f;
//             triProjected.p3.x += 1.0f, triProjected.p3.y += 1.0f;
//             triProjected.p1.x *= 0.5f * SCREEN_X + m_position.x;
//             triProjected.p1.y *= 0.5f * SCREEN_Y + m_position.y;
//             triProjected.p2.x *= 0.5f * SCREEN_X + m_position.x;
//             triProjected.p2.y *= 0.5f * SCREEN_Y + m_position.y;
//             triProjected.p3.x *= 0.5f * SCREEN_X + m_position.x;
//             triProjected.p3.y *= 0.5f * SCREEN_Y + m_position.y;

//             m_shape[0].position.x = triProjected.p1.x, m_shape[0].position.y = triProjected.p1.y;
//             m_shape[1].position.x = triProjected.p2.x, m_shape[1].position.y = triProjected.p2.y;
//             m_shape[2].position.x = triProjected.p3.x, m_shape[2].position.y = triProjected.p3.y;

//             window.draw(m_shape);
//         }
//     }
// }
