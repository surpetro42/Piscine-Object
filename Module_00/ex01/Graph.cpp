#include "Graph.hpp"

Graph::Graph() { std::cout << "The default Graph constructor is called" << std::endl; }

Graph::Graph(Vector2 size)
{
    _size = size;
}

void Graph::addPoint(const Vector2 &point)
{
    if (point.getX() < 0 || point.getX() > _size.getX())
        return;
    if (point.getY() < 0 || point.getY() > _size.getY())
        return;

    _points.push_back(point);
}

void Graph::print() const
{
    for (int y = _size.getY(); y >= 0; y--)
    {
        std::cout << y << " ";

        for (int x = 0; x <= _size.getX(); x++)
        {
            bool found = false;

            for (const Vector2 &p : _points)
            {
                if (p.getX() == x && p.getY() == y)
                {
                    found = true;
                    break;
                }
            }

            if (found)
                std::cout << "X ";
            else
                std::cout << ". ";
        }

        std::cout << std::endl;
    }
    std::cout << "  ";
    for (int x = 0; x <= _size.getX(); x++)
        std::cout << x << " ";
    std::cout << std::endl;
}

Graph::~Graph() { std::cout << "The default Graph destructor is called." << std::endl; }