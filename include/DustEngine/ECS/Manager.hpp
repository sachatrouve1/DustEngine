#ifndef MANAGER
#define MANAGER

#include <DustEngine/ECS/CommonTypes.hpp>
#include <map>
#include <vector>
#include <typeinfo>

namespace dust
{
    struct Archetype;
    struct ArchetypeRecord;

    class ECSManager
    {
    public:
        ECSManager();
        ~ECSManager();

        void addComponent(std::vector<std::vector<void*>> component);
        void removeComponent();
        void addEntity();
        void removeEntity();
        dust::Archetype* createArchetype(const std::vector<unsigned int>& components);
        void removeArchetype();

        template <typename T>
        T newId()
        {
            if (typeid(T) == typeid(dust::ArchetypeId))
            {
                m_archetypeCount++;
                return m_archetypeCount;
            }
            else if (typeid(T) == typeid(dust::EntityId))
            {
                m_entityCount++;
                return m_entityCount;
            }
            else if (typeid(T) == typeid(dust::ComponentId))
            {
                m_componentCount++;
                return m_componentCount;
            }
            return T{};
        }

    // protected:

    private:
        std::map<std::vector<unsigned int>, Archetype*> m_archetypeIndex; // key = Type // Find an archetype by its list of component ids
        std::unordered_map<size_t, Archetype*> m_entityIndex; // key = EntityId // Find the archetype for an entity
        std::unordered_map<unsigned int, ArchetypeMap> m_componentIndex; // key = ComponentId
        dust::ArchetypeId m_archetypeCount;
        dust::EntityId m_entityCount;
        dust::ComponentId m_componentCount;
    };
} // namespace dust

#endif
