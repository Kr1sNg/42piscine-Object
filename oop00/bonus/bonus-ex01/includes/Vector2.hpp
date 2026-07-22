#ifndef VECTOR2_HPP
#define VECTOR2_HPP

class Vector2
{
  private:
    float X;
    float Y;

  public:
    Vector2(void);
    Vector2(float x = 0.0f, float y = 0.0f);
    ~Vector2();
    Vector2(Vector2 const &src);
    Vector2 &operator=(Vector2 const &rhs);

    float getX() const;
    float getY() const;
};

#endif // VECTOR2_HPP