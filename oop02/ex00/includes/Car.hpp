// The structure Car is a class containing a BrakeController, Direction,
// Transmission, Motor, Electronics, and Cockpit objects.

#ifndef CAR_HPP
#define CAR_HPP

#include "BrakeController.hpp"
#include "Cockpit.hpp"
#include "Direction.hpp"
#include "Electronics.hpp"
#include "Motor.hpp"
#include "Transmission.hpp"

class Car
{
  private:
    BrakeController _brakeController;
    Direction _direction;
    Transmission _transmission;
    Motor _motor;
    Electronics _electronics;
    Cockpit _cockpit;
};

#endif // CAR_HPP
