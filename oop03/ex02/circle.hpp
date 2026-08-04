#ifndef CIRCLE_HPP
#define CIRCLE_HPP

#include "shape.hpp"

class Circle : public Shape
{
  private:
    int _radius;

    Circle(void);
    Circle(Circle const &src);
    Circle &operator=(Circle const &rhs);

  public:
    Circle(int r) : _radius(r) {};
    ~Circle() {};

    float area() const
    {
        return (3.14f * _radius * _radius);
    };

    float perimeter() const
    {
        return (2.0f * 3.14f * _radius);
    }
};

#endif // CIRCLE_HPP
