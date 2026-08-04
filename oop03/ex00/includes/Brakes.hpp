#ifndef BRAKES_HPP
#define BRAKES_HPP

#include <iostream>

class Brakes
{
  private:
    Brakes(Brakes const &src);
    Brakes &operator=(Brakes const &rhs);

  public:
    Brakes(void);
    ~Brakes();

    void apply_force_on_brakes(int force);
    void apply_emergency_brakes();
};

#endif // BRAKES_HPP
