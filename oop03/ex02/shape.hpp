// base class

#ifndef SHAPE_HPP
#define SHAPE_HPP

#include <iostream>

class Shape
{
  private:
    Shape(Shape const &src);
    Shape &operator=(Shape const &rhs);

  public:
    Shape(void) {};
    virtual ~Shape() {};

    virtual float area() const = 0;
    virtual float perimeter() const = 0;

    void printInfo()
    {
        std::cout << "Area: " << area() << "m2 | Perimeter: " << perimeter()
                  << "m." << std::endl;
    }
};

#endif // SHAPE_HPP
