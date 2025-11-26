#include <DustEngine/ECS/Manager.hpp>
#include <DustEngine/ECS/Archetype.hpp>

namespace dust
{
    ECSManager::ECSManager()
    {
        m_archetypeCount = 0;
        m_entityCount = 0;
        m_componentCount = 0;
    }
    
    ECSManager::~ECSManager()
    {
    }

    void ECSManager::addComponent(std::vector<std::vector<void*>> component)
    {
        m_componentIndex.insert({newId<dust::ComponentId>(), {}});
    }

    void ECSManager::removeComponent()
    {}

    void ECSManager::addEntity()
    {}

    void ECSManager::removeEntity()
    {}

    // void ECSManager::createArchetype(std::vector<unsigned int> type, dust::Archetype archetype)
    // {
    // }

    dust::Archetype* ECSManager::createArchetype(const std::vector<unsigned int>& components)
    {
        // if the archetype already exists, return it
        if (m_archetypeIndex.find(components) != m_archetypeIndex.end())
        {
            return m_archetypeIndex[components];
        }

        m_archetypeCount++;

        // assign a new ID to this archetype
        dust::Archetype* archetype = new dust::Archetype(m_archetypeCount, components, {}, {});
        m_archetypeIndex[components] = archetype;

        return archetype;
    }

    void ECSManager::removeArchetype()
    {}
} // namespace dust
