#ifndef BRAKES_HPP
#define BRAKES_HPP

#include <iostream>

class Brakes
{
  private:
    Brakes(Brakes const &src);
    Brakes &operator=(Brakes const &rhs);

  public:
    Brakes(void) {};
    ~Brakes() {};

    void apply_force_on_brakes(int force)
    {
        std::cout << "Applying level " << force
                  << " of braking force to reduce speed." << std::endl;
    };

    void apply_emergency_brakes()
    {
        std::cout << "EMERGENCY BRAKES APPLIED! MAXIMUM FORCE! THE CAR STOPPED!"
                  << std::endl;
    };
};

#endif // BRAKES_HPP
