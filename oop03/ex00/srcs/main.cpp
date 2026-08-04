// Break the Car down into Engine, Brakes, Transmission, and Steering.
// Each class has exactly one responsibility.

#include "../includes/Car.hpp"
#include <iostream>

int main(void)
{
    Car myCar;

    std::cout << "--- Starting the trip ---" << std::endl;
    myCar.start();
    myCar.shift_gears_up();
    myCar.accelerate(20); // 20km/h
    myCar.accelerate(50); // 50km/h

    std::cout << "\n--- Taking a turn ---" << std::endl;
    myCar.apply_force_on_brakes(5);
    myCar.shift_gears_down();
    myCar.turn_wheel(45.5f);
    myCar.straighten_wheels();
    myCar.shift_gears_up();
    myCar.accelerate(40);

    std::cout << "\n--- Emergency! ---" << std::endl;
    myCar.apply_emergency_brakes();

    std::cout << "\n--- Parking ---" << std::endl;
    myCar.reverse();
    myCar.stop();

    return (0);
}