#ifndef ROOM_HPP
#define ROOM_HPP

#include <algorithm> // std::remove
#include <iostream>
#include <vector>

class Person;

class Room
{
  protected:
    long long _ID;
    std::vector<Person *> _occupants;

  public:
    Room(long long id) : _ID(id) {};
    virtual ~Room() {};

    // virtual so child can override access rules
    virtual bool canEnter(Person *p) const
    {
        return p != NULL;
    };

    void enter(Person *p);
    void exit(Person *p);
    void printOccupant() const;

    long long getID() const
    {
        return _ID;
    };
};

#endif // ROOM_HPP
