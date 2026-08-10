#ifndef HEADMASTEROFFICE_HPP
#define HEADMASTEROFFICE_HPP

#include "Room.hpp"

class HeadmasterOffice : public Room
{
  public:
    HeadmasterOffice(long long id) : Room(id) {};
    ~HeadmasterOffice() {};

    // override to restrict access to only staff/headmaster
    bool canEnter(Person *p) const;
};

#endif // HEADMASTEROFFICE_HPP
