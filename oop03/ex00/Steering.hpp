#ifndef STEERING_HPP
#define STEERING_HPP

#include <iostream>

class Steering
{
  private:
    Steering(Steering const &src);
    Steering &operator=(Steering const &rhs);

  public:
    Steering(void) {};
    ~Steering() {};

    void turn_wheel(float angle)
    {
        std::cout << "Wheels turn by " << angle << " degree." << std::endl;
    };
    void straighten_wheels()
    {
        std::cout << "Wheels are now straight." << std::endl;
    };
};

#endif // STEERING_HPP
