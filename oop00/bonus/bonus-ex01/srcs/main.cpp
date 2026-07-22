#include "../includes/Vector2.hpp"
#include "../includes/Graph.hpp"

int main(void)
{
    Graph g(Vector2(10.0f, 10.0f));

    // g.add_point(Vector2(0, 0));
    // g.add_point(Vector2(10, 10));
    // g.add_point(Vector2(2, 3));
    // g.add_point(Vector2(2, 4));
    // g.add_point(Vector2(2, 5));
    // g.add_point(Vector2(2, 6));
    // g.add_point(Vector2(2, 7));
    // g.add_point(Vector2(2, 8));
    // g.add_point(Vector2(3, 3));
    // g.add_point(Vector2(3, 4));
    // g.add_point(Vector2(3, 5));
    // g.add_point(Vector2(3, 6));
    // g.add_point(Vector2(3, 7));
    // g.add_point(Vector2(3, 8));

    // g.add_line(Vector2(5, 5), Vector2(40, 40));

    // read input file
    g.load_file("points.txt");

    // ASCII output
    g.print();

    // Save image to ppm -> convert to png
    g.save_png("graph.png");

    return 0;
}