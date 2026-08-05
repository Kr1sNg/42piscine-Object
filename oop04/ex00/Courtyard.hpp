#ifndef COURTYARD_HPP
#define COURTYARD_HPP

#include "Room.hpp"

class Courtyard : public Room
{
  private:
  public:
    Courtyard(void);
    ~Courtyard();
    Courtyard(Courtyard const &src);
    Courtyard &operator=(Courtyard const &rhs);
};

#endif // COURTYARD_HPP
