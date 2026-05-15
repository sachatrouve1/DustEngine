#ifndef SYSTEM_HPP
#define SYSTEM_HPP

#include <DustEngine/core/Entity.hpp>
#include <set>

class System
{
public:
    std::set<Entity> m_entities;    
};

#endif
