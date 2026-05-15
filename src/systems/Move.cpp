#include <DustEngine/systems/Move.hpp>
#include <DustEngine/core/Engine.hpp>
#include <DustEngine/components/Transform.hpp>

using namespace std;

extern Engine g_engine;

void Move::init()
{
}

void Move::update(float dt)
{
    for (auto const& entity : m_entities)
    {
        auto& transform = g_engine.getComponent<Transform>(entity);

        // Forces
        int speed = 10;

        transform.position += speed * dt;
    }
}