#ifndef GRAPH_HPP
#define GRAPH_HPP

#include "Vector2.hpp"
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <cstdlib>  // atof
#include <cmath>  // abs

class Graph
{
  private:
    Vector2 size;
    std::vector<Vector2> points;

    Graph(void);
    Graph(Graph const &src);
    Graph &operator=(Graph const &rhs);

  public:
    Graph(const Vector2 &size);
    ~Graph();

    void print(void) const;
    void add_point(const Vector2 &p);

    // save to PPM file then convert to PNG
    void save_png(const std::string &filename) const;
    void add_line(const Vector2 &start, const Vector2 &end);
    void load_file(const std::string &filename);
};

#endif // GRAPH_HPP
