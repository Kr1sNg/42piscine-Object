#include "../includes/Vector2.hpp"

Vector2::Vector2(void) : X(0.0f), Y(0.0f)
{
}

Vector2::Vector2(float x, float y) : X(x), Y(y)
{
}

Vector2::~Vector2()
{
}

Vector2::Vector2(Vector2 const &src) : X(src.X), Y(src.Y)
{
}

Vector2 &Vector2::operator=(Vector2 const &rhs)
{
    if (this != &rhs)
    {
        this->X = rhs.X;
        this->Y = rhs.Y;
    }
    return (*this);
}

float Vector2::getX() const
{
    return this->X;
}

float Vector2::getY() const
{
    return this->Y;
}
