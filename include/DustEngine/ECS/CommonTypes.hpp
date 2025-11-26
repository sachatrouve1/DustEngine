#ifndef COMMON_TYPES
#define COMMON_TYPES

#include <vector>
#include <unordered_map>

namespace dust
{
    struct ArchetypeRecord;

    using ArchetypeId = size_t;
    using EntityId = size_t; // id
    using ComponentId = unsigned int; // id
    using Type = std::vector<ComponentId>; // A list of component ids
    using Component = std::vector<std::vector<void*>>;
    
    struct ArchetypeRecord // Record in component index with component column for archetype
    {
        size_t column;
    };
    
    using ArchetypeMap = std::unordered_map<size_t, ArchetypeRecord>; // key = ArchetypeId // Used to lookup components in archetypes
}

#endif