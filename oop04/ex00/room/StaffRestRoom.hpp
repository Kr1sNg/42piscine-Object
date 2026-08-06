#ifndef STAFFRESTROOM_HPP
#define STAFFRESTROOM_HPP

#include "Room.hpp"

class StaffRestRoom : public Room
{
  public:
    StaffRestRoom(long long id) : Room(id) {};
    ~StaffRestRoom() {};

    bool canEnter(Person *p) const;
};

#endif // STAFFRESTROOM_HPP
