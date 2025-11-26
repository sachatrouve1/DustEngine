#ifndef MATRIX
#define MATRIX

#include <SFML/System/Vector3.hpp>

namespace dust
{
    struct Matrix4
    {
        float m[4][4] = {0};
    };

    void multiplyMatrixVector(sf::Vector3f& i, sf::Vector3f& o, Matrix4& m);
}

#endif
