#include "../includes/Graph.hpp"

Graph::Graph(const Vector2 &size) : size(size)
{
}

Graph::~Graph()
{
}

void Graph::print(void) const
{
    int maxX = static_cast<int>(size.getX());
    int maxY = static_cast<int>(size.getY());
    for (int y = maxY; y >= 0; --y)
    {
        std::cout << y << " ";
        for (int x = 0; x <= maxX; ++x)
        {
            bool found = false;
            for (std::vector<Vector2>::const_iterator it = points.begin();
                 it != points.end(); ++it)
            {
                const Vector2 &p = *it;
                if (static_cast<int>(p.getX()) == x &&
                    static_cast<int>(p.getY()) == y)
                {
                    found = true;
                    break;
                }
            }
            std::cout << (found ? "X " : ". ");
        }
        std::cout << std::endl;
    }
    std::cout << "  ";
    for (int x = 0; x <= maxX; ++x)
        std::cout << x << " ";
    std::cout << std::endl;
}

void Graph::add_point(const Vector2 &p)
{
    if (p.getX() < 0 || p.getX() > size.getX() || p.getY() < 0 ||
        p.getY() > size.getY())
    {
        std::cerr << "Point (" << p.getX() << ", " << p.getY()
                  << ") is out of the graph" << std::endl;
        return;
    }
    points.push_back(p);
}