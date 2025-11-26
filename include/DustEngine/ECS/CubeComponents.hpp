#ifndef CUBE_COMPONENTS
#define CUBE_COMPONENTS

#define _USE_MATH_DEFINES
#include <cmath>
#include <DustEngine/Core/Window.hpp>
#include <DustEngine/ECS/MeshComponents.hpp>

namespace dust
{
    Mesh meshCube = {
        {
            // Front
            {{0.f, 0.f, 0.f}, {0.f, 1.f, 0.f}, {1.f, 1.f, 0.f}},
            {{0.f, 0.f, 0.f}, {1.f, 1.f, 0.f}, {1.f, 0.f, 0.f}},
            // East
            {{1.f, 0.f, 0.f}, {1.f, 1.f, 0.f}, {1.f, 1.f, 1.f}},
            {{1.f, 0.f, 0.f}, {1.f, 1.f, 1.f}, {1.f, 0.f, 1.f}},
            // Back
            {{1.f, 0.f, 1.f}, {1.f, 1.f, 1.f}, {0.f, 1.f, 1.f}},
            {{1.f, 0.f, 1.f}, {0.f, 1.f, 1.f}, {0.f, 0.f, 1.f}},
            // West
            {{0.f, 0.f, 1.f}, {0.f, 1.f, 1.f}, {0.f, 1.f, 0.f}},
            {{0.f, 0.f, 1.f}, {0.f, 1.f, 0.f}, {0.f, 0.f, 0.f}},
            // North
            {{0.f, 1.f, 0.f}, {0.f, 1.f, 1.f}, {1.f, 1.f, 1.f}},
            {{0.f, 1.f, 0.f}, {1.f, 1.f, 1.f}, {1.f, 1.f, 0.f}},
            // South
            {{1.f, 0.f, 1.f}, {0.f, 0.f, 1.f}, {0.f, 0.f, 0.f}},
            {{1.f, 0.f, 1.f}, {0.f, 0.f, 0.f}, {1.f, 0.f, 0.f}}
        },
        sf::VertexArray(sf::Triangles, 3)
    };

    View viewCube = {
        0.1,
        1000.0,
        90.0,
        SCREEN_Y / SCREEN_X,
        1.0f / tanf(viewCube.fov * 0.5 / 180.0 * M_PI),
        0.0
    };

    Transform transformCube = {
        {0, 0},
        {0, 0, 0, 0},
        1,
        {{
            {viewCube.aspectRatio * viewCube.fovRad},
            {0, viewCube.fovRad},
            {0, 0, viewCube.far / (viewCube.far - viewCube.near), 1.0},
            {0, 0, (-viewCube.far * viewCube.near) / (viewCube.far - viewCube.near), 0.0}
        }},
        {{
            {cosf(viewCube.theta), sinf(viewCube.theta)},
            {-sinf(viewCube.theta), cosf(viewCube.theta)},
            {0, 0, 1},
            {0, 0, 0, 1}
        }},
        {{
            {1},
            {0, cosf(viewCube.theta * 0.5f), sinf(viewCube.theta * 0.5f)},
            {0, -sinf(viewCube.theta * 0.5f), cosf(viewCube.theta * 0.5f)},
            {0, 0, 0, 1}
        }}
    };
} // namespace dust

#endif
