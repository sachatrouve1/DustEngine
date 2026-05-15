#include <iostream>
#include <vector>
#include <chrono>
#include <DustEngine/main.hpp>
#include <DustEngine/core/Engine.hpp>
#include <DustEngine/core/Entity.hpp>
#include <DustEngine/components/Transform.hpp>
#include <DustEngine/systems/Move.hpp>
#include <DustEngine/core/Signature.hpp>
#include <DustEngine/Debug.hpp>

using namespace std;

Engine g_engine;

int main()
{
    Debug::printHeader("🚀 DUST ENGINE - INITIALIZATION");

    g_engine.init();
    Debug::printSuccess("Engine initilized.");

    g_engine.registerComponent<Transform>();
    Debug::printSuccess("Transform component registered.");

    auto moveSystem = g_engine.registerSystem<Move>();
    Debug::printSuccess("Move system registered");

    Signature signature;
    signature.set(g_engine.getComponentType<Transform>());
    g_engine.setSystemSignature<Move>(signature);
    Debug::printSuccess("Move system signature set with Transform component.");

    // ============== CREATION DES ENTITES ==============
    Debug::printHeader("📦 ENTITY CREATION");
    vector<Entity> entities(20);

    for (auto& entity : entities)
    {
        entity = g_engine.createEntity();
        
        g_engine.addComponent(
            entity, 
            Transform{
                {0.0f, 0.0f, 0.0f},
                {0.0f, 0.0f, 0.0f},
                {1.0f, 1.0f, 1.0f},
            }
        );
        
        Debug::printEntity(entity, g_engine.getEntitySignature(entity));
    }

    Debug::printStats(g_engine.getLivingEntityCount(), MAX_ENTITIES);

    // ============== AFFICHAGE DU DERNIER ETAT ==============
    Debug::printHeader("📋 ENTITY & COMPONENT DETAILS");
    
    for (const auto& entity : entities)
    {
        cout << "\n    ┌─ Entity #" << entity << "\n";
        
        if (g_engine.getEntitySignature(entity).any())
        {
            cout << "    │  ✓ Has components\n";
            
            // Afficher les composants
            const auto& transform = g_engine.getComponent<Transform>(entity);
            cout << "    │\n";
            cout << "    ├─ Transform Component:\n";
            Debug::printTransform("Transform", transform.position, 
                                 transform.rotation, transform.scale);
        }
        else
        {
            cout << "    │  ✗ No components\n";
        }
        
        cout << "    └──\n";
    }

    // ============== AFFICHAGE DES SYSTEMES ==============
    Debug::printHeader("⚙️  SYSTEMS INFORMATION");
    Debug::printSystemEntities("Move System", moveSystem->m_entities);

    // ============== BOUCLE DE SIMULATION ==============
    Debug::printHeader("🔄 SIMULATION LOOP");

    float dt = 0.0f;
    int updateThreshold = 10;
    int update = 0;

    while (update < updateThreshold)
    {
        auto startTime = chrono::high_resolution_clock::now();

        moveSystem->update(dt);

        auto stopTime = chrono::high_resolution_clock::now();

        dt = chrono::duration<float, chrono::seconds::period>(stopTime - startTime).count();

        Debug::printUpdateStart(update + 1, dt);
        Debug::printSystemEntities("Move System", moveSystem->m_entities);

        update++;
    }

    // ============== AFFICHAGE FINAL ==============
    Debug::printHeader("📊 FINAL STATUS");
    Debug::printStats(g_engine.getLivingEntityCount(), MAX_ENTITIES);
    Debug::printSuccess("Simulation completed successfully!");
    
    cout << "\n" << endl;
    
    return 0;
}