#ifndef ARCHETYPE
#define ARCHETYPE

#include <unordered_map>
#include <map>
#include <vector>
#include <DustEngine/ECS/CommonTypes.hpp>

namespace dust
{
    struct ArchetypeEdge;
    struct Record;
    
    struct Archetype
    {
        ArchetypeId id;
        Type type;
        Component components;
        std::unordered_map<unsigned int, ArchetypeEdge> edges; // key = ComponentId

        Archetype() :
            id(), type(), components(), edges()
        {
        }

        Archetype(
            ArchetypeId id_,
            Type type_,
            Component components_,
            std::unordered_map<unsigned int, ArchetypeEdge> edges_
        ) :
            id(id_),
            type(type_),
            components(components_),
            edges(edges_)
        {
        }
    };
    
    struct ArchetypeEdge // Edges to other archetypes
    {
        Archetype& add;
        Archetype& remove;
    };

    struct Record
    {
        Archetype& archetype;
        size_t row;
    };
}

#endif
