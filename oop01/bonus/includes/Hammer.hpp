#ifndef HAMMER_HPP
#define HAMMER_HPP

#include "Tool.hpp"
#include <iostream>
#include <string>

class Hammer : public Tool
{
  private:
    Hammer(void);

  public:
    Hammer(const std::string &name);
    ~Hammer();
    Hammer(Hammer const &src);
    Hammer &operator=(Hammer const &rhs);

    void use(void); // indicates what tool it is
};

#endif // HAMMER_HPP
