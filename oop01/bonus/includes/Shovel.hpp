#ifndef SHOVEL_HPP
#define SHOVEL_HPP

#include "Tool.hpp"
#include <iostream>
#include <string>

class Shovel : public Tool
{
  private:
    Shovel(void);

  public:
    Shovel(const std::string &name);
    ~Shovel();
    Shovel(Shovel const &src);
    Shovel &operator=(Shovel const &rhs);

    void use(void);
};

#endif // SHOVEL_HPP
