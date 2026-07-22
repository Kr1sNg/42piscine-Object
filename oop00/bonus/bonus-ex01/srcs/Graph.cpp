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
                const Vector2 &p(*it);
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

    // check whether the point existed yet
    for (std::vector<Vector2>::const_iterator it = points.begin();
         it != points.end(); ++it)
        if (it->getX() == p.getX() && it->getY() == p.getY())
            return;

    points.push_back(p);
}

void Graph::save_png(const std::string &filename) const
{
    int width = (static_cast<int>(size.getX()) + 1);
    int height = (static_cast<int>(size.getY()) + 1);

    std::ofstream file(filename.c_str());
    if (!file)
    {
        std::cerr << "Cannot open file " << filename << std::endl;
        return;
    }

    file << "P3\n" << width << " " << height << "\n255\n";

    for (int y = height - 1; y >= 0; --y)
    {
        for (int x = 0; x < width; ++x)
        {
            bool found = false;
            for (std::vector<Vector2>::const_iterator it = points.begin();
                 it != points.end(); ++it)
            {
                const Vector2 &p = *it;
                if ((static_cast<int>(p.getX()) == x &&
                     static_cast<int>(p.getY()) == y))
                {
                    found = true;
                    break;
                }
            }
            if (found)
                file << "0 0 0 "; // draw black pixel
            else
                file << "255 255 255 "; // draw white pixel
        }
        file << std::endl;
    }
    std::cout << "Saved PPM image to " << filename << std::endl;
}

void Graph::add_line(const Vector2 &start, const Vector2 &end)
{
    int x0 = static_cast<int>(start.getX());
    int y0 = static_cast<int>(start.getY());
    int x1 = static_cast<int>(end.getX());
    int y1 = static_cast<int>(end.getY());

    int dx = std::abs(x1 - x0);
    int dy = std::abs(y1 - y0);

    int sx = (x0 < x1) ? 1 : -1;
    int sy = (y0 < y1) ? 1 : -1;

    int err = dx - dy;

    while (true)
    {
        add_point(Vector2(static_cast<float>(x0), static_cast<float>(y0)));

        if (x0 == x1 && y0 == y1)
            break;

        int e2 = 2 * err;
        if (e2 > -dy)
        {
            err -= dy;
            x0 += sx;
        }
        if (e2 < dx)
        {
            err += dx;
            y0 += sy;
        }
    }
}

void Graph::load_file(const std::string &filename)
{
    std::ifstream file(filename.c_str());
    if (!file)
    {
        std::cerr << "Cannot open file " << filename << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line))
    {
        if (line.empty())
            continue;

        std::istringstream iss(line);
        float x;
        float y;

        if (iss >> x >> y)
        {
            std::cout << "(x, y)" << x << " ," << y << std::endl;
            add_point(Vector2(x, y));
        }
        else
            std::cerr << "Invalid line: " << line << std::endl;
    }
}