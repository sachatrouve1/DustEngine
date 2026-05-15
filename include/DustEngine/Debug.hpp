#ifndef DEBUG_HPP
#define DEBUG_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <set>
#include <glm/vec3.hpp>
#include <DustEngine/core/Entity.hpp>
#include <DustEngine/core/Signature.hpp>
#include <DustEngine/core/ComponentType.hpp>

class Debug
{
public:
    // Affiche un en-tête de section
    static void printHeader(const std::string& title)
    {
        std::cout << "\n";
        std::cout << "╔" << std::string(78, '-') << "╗\n";
        std::cout << "║ " << std::setw(76) << std::left << title << "   ║\n";
        std::cout << "╚" << std::string(78, '-') << "╝\n";
    }

    // Affiche un sous-titre
    static void printSubtitle(const std::string& title)
    {
        std::cout << "\n  ▶ " << title << "\n";
        std::cout << "  " << std::string(60, '-') << "\n";
    }

    // Affiche un vecteur 3D
    static void printVector(const std::string& label, const glm::vec3& vec, int indent = 4)
    {
        std::cout << std::string(indent, ' ') << label << ": [";
        std::cout << std::fixed << std::setprecision(2) 
                  << vec.x << ", " << vec.y << ", " << vec.z << "]\n";
    }

    // Affiche les informations d'une entité
    static void printEntity(Entity entity, const Signature& signature)
    {
        std::cout << "    " << "Entity #" << std::setw(5) << std::left << entity;
        std::cout << " │ Signature: " << signature << "\n";
    }

    // Affiche un composant Transform
    static void printTransform(const std::string& label, const glm::vec3& position, 
                               const glm::vec3& rotation, const glm::vec3& scale)
    {
        std::cout << "      ┌─ Position: ";
        std::cout << "[" << std::fixed << std::setprecision(2) 
                  << position.x << ", " << position.y << ", " << position.z << "]\n";
        
        std::cout << "      ├─ Rotation: ";
        std::cout << "[" << std::fixed << std::setprecision(2)
                  << rotation.x << ", " << rotation.y << ", " << rotation.z << "]\n";
        
        std::cout << "      └─ Scale:    ";
        std::cout << "[" << std::fixed << std::setprecision(2)
                  << scale.x << ", " << scale.y << ", " << scale.z << "]\n";
    }

    // Affiche une séparation visuelle
    static void printSeparator(int width = 80)
    {
        std::cout << "  " << std::string(width - 2, '-') << "\n";
    }

    // Affiche les statistiques globales
    static void printStats(uint32_t entityCount, uint32_t maxEntities)
    {
        std::cout << "\n  📊 Stats:\n";
        std::cout << "    • Entités actives: " << entityCount << " / " << maxEntities << "\n";
        std::cout << "    • Utilisé: " << (100.0f * entityCount / maxEntities) 
                  << "%\n";
    }

    // Affiche le début du traitement
    static void printUpdateStart(int iteration, float dt)
    {
        std::cout << "\n  ⏱️  Mise à jour #" << iteration << " (dt = " 
                  << std::fixed << std::setprecision(6) << dt << "s)\n";
    }

    // Affiche les entités traitées par un système
    static void printSystemEntities(const std::string& systemName, 
                                     const std::set<Entity>& entities)
    {
        std::cout << "\n  🔧 Système: " << systemName << "\n";
        std::cout << "    Entités traitées: " << entities.size() << "\n";
        
        if (!entities.empty())
        {
            std::cout << "    ";
            bool first = true;
            for (Entity e : entities)
            {
                if (!first) std::cout << ", ";
                std::cout << "#" << e;
                first = false;
            }
            std::cout << "\n";
        }
    }

    // Affiche une réussite
    static void printSuccess(const std::string& message)
    {
        std::cout << "  ✓ " << message << "\n";
    }

    // Affiche une information
    static void printInfo(const std::string& message)
    {
        std::cout << "  ℹ " << message << "\n";
    }

    // Affiche un avertissement
    static void printWarning(const std::string& message)
    {
        std::cout << "  ⚠ " << message << "\n";
    }
};

#endif
