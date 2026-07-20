#include "../includes/Vector2.hpp"
#include "../includes/Graph.hpp"

int main(void)
{
    Graph g(Vector2(5, 5));

    g.add_point(Vector2(0, 0));
    g.add_point(Vector2(2, 2));
    g.add_point(Vector2(4, 2));
    g.add_point(Vector2(2, 4));

    g.print();

    return 0;
}