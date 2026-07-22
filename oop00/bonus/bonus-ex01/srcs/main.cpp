#include "../includes/Vector2.hpp"
#include "../includes/Graph.hpp"

int main(void)
{
    Graph g(Vector2(20.0f, 20.0f));

    g.add_point(Vector2(3.0f, 3.0f));
    g.add_line(Vector2(5, 5), Vector2(25, 25));

    g.load_file("points.txt");

    g.print();

    g.save_png("graph.png");

    return 0;
}