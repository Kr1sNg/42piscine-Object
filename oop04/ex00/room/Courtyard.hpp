#ifndef COURTYARD_HPP
#define COURTYARD_HPP

#include "Room.hpp"

class Courtyard : public Room
{
  public:
    Courtyard(long long id) : Room(id) {};
    ~Courtyard() {};
};

#endif // COURTYARD_HPP
