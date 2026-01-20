#include <iostream>
#include "Graph.hpp"
#include "Vector2.hpp"

int main()
{

    Vector2 size(5, 5);
    Graph graph(size);

    graph.addPoint(Vector2(0, 0));
    graph.addPoint(Vector2(2, 2));
    graph.addPoint(Vector2(4, 2));
    graph.addPoint(Vector2(2, 4));

    graph.print();

    return 0;
}
