// The structure Injector is a class that inherits from LinkablePart containing
// a pointer to an ExplosionChamber object and a method
// `void execute(float p_pression);` which executes the injection with a given
// pressure

#ifndef INJECTOR_HPP
#define INJECTOR_HPP

#include "LinkablePart.hpp"

class ExplosionChamber;

class Injector : public LinkablePart
{
  private:
    ExplosionChamber *_explosionChamber;

  public:
    void execute(float p_pression);
};

#endif // INJECTOR_HPP
