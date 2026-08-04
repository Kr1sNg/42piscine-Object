#include "../includes/Transmission.hpp"

Transmission::Transmission(void)
{
}

Transmission::~Transmission()
{
}

void Transmission::shift_gears_up()
{
    std::cout << "Shift gears UP." << std::endl;
}

void Transmission::shift_gears_down()
{
    std::cout << "Shift gears DOWN." << std::endl;
}

void Transmission::reverse()
{
    std::cout << "Transmission set to REVERSE." << std::endl;
}