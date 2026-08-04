#include "../includes/Car.hpp"

Car::Car(void)
{
}

Car::~Car()
{
}

void Car::start()
{
    _engine.start();
}

void Car::stop()
{
    _engine.stop();
}

void Car::accelerate(int speed)
{
    _engine.accelerate(speed);
}

void Car::shift_gears_up()
{
    _transmission.shift_gears_up();
}

void Car::shift_gears_down()
{
    _transmission.shift_gears_down();
}

void Car::reverse()
{
    _transmission.reverse();
}

void Car::turn_wheel(float angle)
{
    _steering.turn_wheel(angle);
}

void Car::straighten_wheels()
{
    _steering.straighten_wheels();
}

void Car::apply_force_on_brakes(int force)
{
    _brakes.apply_force_on_brakes(force);
}

void Car::apply_emergency_brakes()
{
    _brakes.apply_emergency_brakes();
}