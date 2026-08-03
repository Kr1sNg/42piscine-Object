// The structure DAE is a class containing a pointer to a Direction object and a
// float variable force.It has a method `void use(float p_angle);` which uses
// the DAE with a given angle.

#ifndef DAE_HPP
#define DAE_HPP

class Direction;

class DAE
{
  private:
    Direction *_direction;
    float _force;

  public:
    void use(float p_angle);
};

#endif // DAE_HPP
