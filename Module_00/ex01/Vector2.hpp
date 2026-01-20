#pragma once

#include <iostream>

class Vector2
{
private:
    float _x;
    float _y;
public:
	Vector2();
    Vector2(float, float);
	~Vector2();

    const float& getX() const;
    const float& getY() const;

};