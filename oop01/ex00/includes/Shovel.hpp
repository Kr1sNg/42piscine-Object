#ifndef SHOVEL_HPP
#define SHOVEL_HPP

#include "Tool.hpp"
#include <iostream>

class Shovel : public Tool
{
  public:
    Shovel(void);
    ~Shovel();
    Shovel(Shovel const &src);
    Shovel &operator=(Shovel const &rhs);

    void use(void);
};

#endif // SHOVEL_HPP
