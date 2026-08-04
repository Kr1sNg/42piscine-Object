#ifndef TRANSMISSION_HPP
#define TRANSMISSION_HPP

#include <iostream>

class Transmission
{
  private:
    Transmission(Transmission const &src);
    Transmission &operator=(Transmission const &rhs);

  public:
    Transmission(void) {};
    ~Transmission() {};

    void shift_gears_up()
    {
        std::cout << "Shift gears UP." << std::endl;
    };
    void shift_gears_down()
    {
        std::cout << "Shift gears DOWN." << std::endl;
    };
    void reverse()
    {
        std::cout << "Transmission set to REVERSE." << std::endl;
    };
};

#endif // TRANSMISSION_HPP
