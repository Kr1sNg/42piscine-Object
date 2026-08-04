#ifndef STEERING_HPP
#define STEERING_HPP

#include <iostream>

class Steering
{
  private:
    Steering(Steering const &src);
    Steering &operator=(Steering const &rhs);

  public:
    Steering(void);
    ~Steering();

    void turn_wheel(float angle);
    void straighten_wheels();
};

#endif // STEERING_HPP
