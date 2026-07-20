#ifndef GRAPH_HPP
#define GRAPH_HPP

#include "Vector2.hpp"
#include <vector>
#include <iostream>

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
};

#endif // GRAPH_HPP
