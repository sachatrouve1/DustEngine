#ifndef ENTITY_MANAGER_HPP
#define ENTITY_MANAGER_HPP

#include <array>
#include <cstdint>
#include <queue>
#include <assert.h>
#include <DustEngine/core/Entity.hpp>
#include <DustEngine/core/Signature.hpp>

class EntityManager
{
public:
    EntityManager()
    {
        // Init queue with all possible entities (IDs)
        for (Entity entity = 0; entity < MAX_ENTITIES; entity++)
        {
            m_availableEntities.push(entity);
        }
    }

    ~EntityManager()
    {
    }

    Entity createEntity()
    {
        assert(m_livingEntityCount < MAX_ENTITIES && "Too many entities in existence.");

        // Take ID from the front of the queue
        Entity id = m_availableEntities.front();
        m_availableEntities.pop();
        m_livingEntityCount++;

        return id;
    }

    void destroyEntity(Entity entity)
    {
        assert(entity < MAX_ENTITIES && "Entity out of range.");
    
        // Invalidate the destroyed entity's signature
        m_signatures[entity].reset();

        // Put the destroyed ID at the back of the queue
        m_availableEntities.push(entity);
        m_livingEntityCount--;
    }

    void setSignature(Entity entity, Signature signature)
    {
        assert(entity < MAX_ENTITIES && "Entity out of range.");

        // Put this entity's signature into the array
        m_signatures[entity] = signature;
    }

    Signature getSignature(Entity entity) const
    {
        assert(entity < MAX_ENTITIES && "Entity out of range.");

        // Get this entity's signature from the array
        return m_signatures[entity];
    }

    uint32_t getLivingEntityCount() const
    {
        return m_livingEntityCount;
    }

private:
    std::queue<Entity> m_availableEntities{};
    std::array<Signature, MAX_ENTITIES> m_signatures{};
    uint32_t m_livingEntityCount{};
};

#endif
