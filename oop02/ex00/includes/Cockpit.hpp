// The structure Cockpit is a class containing Pedal, SteerWheel, GearLever
// objects and method(s) that manage these objects.

#ifndef COCKPIT_HPP
#define COCKPIT_HPP

#include "GearLever.hpp"
#include "Pedal.hpp"
#include "SteerWheel.hpp"

class Cockpit
{
  private:
    Pedal _pedal;
    SteerWheel _steerWheel;
    GearLever _gearLever;

  public:
    void managePedal();
    void manageSteerWheel();
    void manageGearLever();
};

#endif // COCKPIT_HPP
