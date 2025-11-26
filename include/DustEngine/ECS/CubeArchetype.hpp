#ifndef CUBE_ARCHETYPE
#define CUBE_ARCHETYPE

#include <DustEngine/ECS/Archetype.hpp>
#include <DustEngine/ECS/CubeComponents.hpp>

namespace dust
{
    struct CubeArchetype : Archetype
    {
        // ArchetypeId id;

        // Type type = {
        //     getId<dust::Mesh>(),
        //     getId<dust::Transform>(),
        //     getId<dust::View>()
        // };

        // std::vector<Component> components = {
        //     {{&meshCube.tris, &meshCube.shape}},
        //     {{&viewCube.near, &viewCube.far, &viewCube.fov, &viewCube.fovRad, &viewCube.aspectRatio, &viewCube.theta}},
        //     {{&transformCube.position, &transformCube.rotation, &transformCube.size, &transformCube.matProjection, &transformCube.matRotationX, &transformCube.matRotationZ}}
        // };

        // std::unordered_map<unsigned int, ArchetypeEdge> edges; // key = ComponentId
    
        CubeArchetype() :
            Archetype()
        {
        }

        CubeArchetype(
            ArchetypeId id,
            Type type,
            std::vector<Component> components,
            std::unordered_map<unsigned int, ArchetypeEdge> edges
        ) :
            Archetype(
                0,
                {
                    // getId<dust::Mesh>(),
                    // getId<dust::Transform>(),
                    // getId<dust::View>()
                },
                {
                    {{&meshCube.tris, &meshCube.shape}},
                    {{&viewCube.near, &viewCube.far, &viewCube.fov, &viewCube.fovRad, &viewCube.aspectRatio, &viewCube.theta}},
                    {{&transformCube.position, &transformCube.rotation, &transformCube.size, &transformCube.matProjection, &transformCube.matRotationX, &transformCube.matRotationZ}}
                },
                {}
            )
        {
        }
    };
} // namespace dust

#endif
