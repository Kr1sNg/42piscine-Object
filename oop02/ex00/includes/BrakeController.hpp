// The structure BrakeController is a class that inherits from LinkablePart and
// contains an array of Brake objects and method(s)
// `void execute(float p_pression)` which takes a float as input.

#ifndef BRAKECONTROLLER_HPP
#define BRAKECONTROLLER_HPP

#include "LinkablePart.hpp"
#include "vector"

class Brake;

class BrakeController : public LinkablePart
{
  private:
    std::vector<Brake> _brake;

  public:
    void execute(float p_pression);
};

#endif // BRAKECONTROLLER_HPP
