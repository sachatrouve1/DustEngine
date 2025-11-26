#ifndef COMPONENT
#define COMPONENT

#include <vector>
#include <SFML/System/Vector2.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include <DustEngine/Math/Matrix.hpp>
#include <DustEngine/Math/Quaternion.hpp>
#include <DustEngine/Math/Triangle.hpp>

namespace dust
{
    struct Mesh
    {
        std::vector<dust::triangle> tris;
        sf::VertexArray shape;
    };

    struct View
    {
        float near; // The distance from the viewer where clipz / clipw = -1
        float far; // The distance from the viewer where clipz / clipw = 1
        float fov; // field of view
        float fovRad;
        float aspectRatio; // The screen width over the screen height
        float theta;
    };

    struct Transform
    {
        sf::Vector2f position;
        Quat rotation;
        int size;
        Matrix4 matProjection;
        Matrix4 matRotationX;
        Matrix4 matRotationZ;
    };
}

#endif
