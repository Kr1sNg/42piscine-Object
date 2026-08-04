#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "shape.hpp"
#include <cmath>

class Triangle : public Shape
{
  private:
    int _a;
    int _b;
    int _c;

    Triangle(void);
    Triangle(Triangle const &src);
    Triangle &operator=(Triangle const &rhs);

  public:
    Triangle(int a, int b, int c) : _a(a), _b(b), _c(c) {};
    ~Triangle() {};

    float area() const
    {
        // 1. Calculate semi-perimeter
        float s = (_a + _b + _c) / 2.0f;

        // 2. Apply Heron's formula
        return (std::sqrt(s * (s - _a) * (s - _b) * (s - _c)));
    };

    float perimeter() const
    {
        return (static_cast<float>(_a + _b + _c));
    }
};

#endif // TRIANGLE_HPP
