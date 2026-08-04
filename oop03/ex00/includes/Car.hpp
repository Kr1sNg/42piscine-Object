// Break the Car down into Engine, Brakes, Transmission, and Steering.
// Each class has exactly one responsibility.

#ifndef CAR_HPP
#define CAR_HPP

#include "Brakes.hpp"
#include "Engine.hpp"
#include "Steering.hpp"
#include "Transmission.hpp"
#include <iostream>

class Car
{
  private:
    Engine _engine;
    Brakes _brakes;
    Transmission _transmission;
    Steering _steering;

    Car(Car const &src);
    Car &operator=(Car const &rhs);

  public:
    Car(void);
    ~Car();

    void start();
    void stop();
    void accelerate(int speed);

    void shift_gears_up();
    void shift_gears_down();
    void reverse();

    void turn_wheel(float angle);
    void straighten_wheels();

    void apply_force_on_brakes(int force);
    void apply_emergency_brakes();
};

#endif // CAR_HPP
