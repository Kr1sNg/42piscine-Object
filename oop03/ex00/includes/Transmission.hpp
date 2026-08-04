#ifndef TRANSMISSION_HPP
#define TRANSMISSION_HPP

#include <iostream>

class Transmission
{
  private:
    Transmission(Transmission const &src);
    Transmission &operator=(Transmission const &rhs);

  public:
    Transmission(void);
    ~Transmission();

    void shift_gears_up();
    void shift_gears_down();
    void reverse();
};

#endif // TRANSMISSION_HPP
