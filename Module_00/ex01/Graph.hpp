#pragma once

#include <iostream>
#include <vector>
#include "Vector2.hpp"

class Graph
{
private:
	Vector2					_size;
	std::vector<Vector2>	_points;

public:
	Graph();
	Graph(Vector2);
	~Graph();
	void addPoint(const Vector2 &point);
	void print() const;
};