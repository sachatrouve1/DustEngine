#ifndef RENDER_SYSTEM
#define RENDER_SYSTEM

#include <DustEngine/ECS/System.hpp>

namespace dust
{
    class RenderSystem : public System
    {
    public:
        RenderSystem(/* args */);
        ~RenderSystem();

    private:
        /* data */
    };
    
    RenderSystem::RenderSystem(/* args */)
    {
    }
    
    RenderSystem::~RenderSystem()
    {
    }
    
} // namespace dust


#endif
