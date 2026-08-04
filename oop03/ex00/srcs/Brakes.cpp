#include "../includes/Brakes.hpp"

Brakes::Brakes(void)
{
}

Brakes::~Brakes()
{
}

void Brakes::apply_force_on_brakes(int force)
{
    std::cout << "Applying level " << force
              << " of braking force to reduce speed." << std::endl;
}

void Brakes::apply_emergency_brakes()
{
    std::cout
        << "EMERGENCY BRAKES APPLIED! MAXIMUM FORCE! THE CAR STOPPED!"
        << std::endl;
}