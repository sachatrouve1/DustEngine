#ifndef COORDINATOR_HPP
#define COORDINATOR_HPP

#include "DustEngine/core/ComponentType.hpp"
#include "DustEngine/core/Entity.hpp"
#include <DustEngine/core/ComponentManager.hpp>
#include <DustEngine/core/EntityManager.hpp>
#include <DustEngine/core/SystemManager.hpp>
#include <memory>

class Engine
{
public:
    void init()
    {
        // Create pointers to each manager
        m_componentManager = std::make_unique<ComponentManager>();
        m_entityManager = std::make_unique<EntityManager>();
        m_systemManager = std::make_unique<SystemManager>();
    }

    // Entity
    Entity createEntity()
    {
        return m_entityManager->createEntity();
    }

    void destroyEntity(Entity entity)
    {
        m_entityManager->destroyEntity(entity);
        m_componentManager->entityDestroyed(entity);
        m_systemManager->entityDestroyed(entity);
    }

    // Component
    template<typename T>
    void registerComponent()
    {
        m_componentManager->registerComponent<T>();
    }

    template<typename T>
    void addComponent(Entity entity, T component)
    {
        m_componentManager->addComponent<T>(entity, component);

        auto signature = m_entityManager->getSignature(entity);
        signature.set(m_componentManager->getComponentType<T>(), true);
        m_entityManager->setSignature(entity, signature);

        m_systemManager->entitySignatureChanged(entity, signature);
    }

    template<typename T>
    void removeComponent(Entity entity)
    {
        m_componentManager->removeComponent<T>(entity);

        auto signature = m_entityManager->getSignature(entity);
        signature.set(m_componentManager->getComponentType<T>(), false);
        m_entityManager->setSignature(entity, signature);

        m_systemManager->entitySignatureChanged(entity, signature);
    }

    template<typename T>
    T& getComponent(Entity entity)
    {
        return m_componentManager->getComponent<T>(entity);
    }

    template<typename T>
    ComponentType getComponentType()
    {
        return m_componentManager->getComponentType<T>();
    }

    // System
    template<typename T>
    std::shared_ptr<T> registerSystem()
    {
        return m_systemManager->registerSystem<T>();
    }

   template<typename T> 
   void setSystemSignature(Signature signature)
   {
        m_systemManager->setSignature<T>(signature);
   }
    // Debug/Info
    uint32_t getLivingEntityCount() const
    {
        return m_entityManager->getLivingEntityCount();
    }

    Signature getEntitySignature(Entity entity) const
    {
        return m_entityManager->getSignature(entity);
    }

    EntityManager* getEntityManager() const
    {
        return m_entityManager.get();
    }

    SystemManager* getSystemManager() const
    {
        return m_systemManager.get();
    }

    ComponentManager* getComponentManager() const
    {
        return m_componentManager.get();
    }
private:
    std::unique_ptr<ComponentManager> m_componentManager;
    std::unique_ptr<EntityManager> m_entityManager;
    std::unique_ptr<SystemManager> m_systemManager;
};

#endif
