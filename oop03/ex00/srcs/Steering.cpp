#include "../includes/Steering.hpp"

Steering::Steering(void)
{
}

Steering::~Steering()
{
}

void Steering::turn_wheel(float angle)
{
    std::cout << "Wheels turn by " << angle << " degree." << std::endl;
}

void Steering::straighten_wheels()
{
    std::cout << "Wheels are now straight." << std::endl;
}