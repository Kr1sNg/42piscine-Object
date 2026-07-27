#ifndef HAMMER_HPP
#define HAMMER_HPP

#include "Tool.hpp"
#include <iostream>

class Hammer : public Tool
{
  public:
    Hammer(void);
    ~Hammer();
    Hammer(Hammer const &src);
    Hammer &operator=(Hammer const &rhs);

    void use(void); // indicates what tool it is
};

#endif // HAMMER_HPP
