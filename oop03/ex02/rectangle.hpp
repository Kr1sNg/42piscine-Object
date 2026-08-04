#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "shape.hpp"

class Rectangle : public Shape
{
  private:
    int _length;
    int _width;

    Rectangle(void);
    Rectangle(Rectangle const &src);
    Rectangle &operator=(Rectangle const &rhs);

  public:
    Rectangle(int l, int w) : _length(l), _width(w) {};
    ~Rectangle() {};

    float area() const
    {
        return (_length * _width);
    };

    float perimeter() const
    {
        return (2.0f * (_length + _width));
    }
};

#endif // RECTANGLE_HPP
