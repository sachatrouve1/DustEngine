#ifndef MOVE_HPP
#define MOVE_HPP

#include <DustEngine/core/System.hpp>

class Move : public System
{
public:
    void init();
    void update(float dt);
};

#endif
