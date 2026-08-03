// The structure Transmission is a class containing a vector of pointers to
// Wheel objects and a method `void activate(float p_force);` which activates
// the transmission with a given force.

#ifndef TRANSMISSION_HPP
#define TRANSMISSION_HPP

#include "vector"

class Wheel;

class Transmission
{
  private:
    std::vector<Wheel *> _wheels;

  public:
    void active(float p_force);
};

#endif // TRANSMISSION_HPP
