// The structure Direction is a class containing an array of Wheel objects and a
// method `void turn(float p_angle);` which turns the direction by a given
// angle.

#ifndef DIRECTION_HPP
#define DIRECTION_HPP

#include "vector"

class Wheel;

class Direction
{
  private:
    std::vector<Wheel> _wheels;

  public:
    void turn(float p_angle);
};

#endif // DIRECTION_HPP
