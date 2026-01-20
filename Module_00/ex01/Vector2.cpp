#include "Vector2.hpp"

Vector2::Vector2() {std::cout << "The default Vector2 constructor is called." << std::endl;}

Vector2::Vector2(float x, float y)
{
    _x = x;
    _y = y;
    std::cout << "The default Vector2 destructor is called." << std::endl;
}

Vector2::~Vector2() {};
const float& Vector2::getX() const {return _x;}
const float& Vector2::getY() const {return _y;}
