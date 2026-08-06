#ifndef ROOM_HPP
#define ROOM_HPP

#include "../person/Person.hpp"
#include <algorithm> // std::remove
#include <iostream>
#include <vector>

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

    void enter(Person *p)
    {
        if (p && canEnter(p))
        {
            _occupants.push_back(p);
            p->setRoom(this); // update in Person class
        }
    };

    void exit(Person *p)
    {
        if (p)
        {
            _occupants.erase(
                std::remove(_occupants.begin(), _occupants.end(), p),
                _occupants.end());
            p->setRoom(NULL);
        }
    };

    void printOccupant() const
    {
        for (size_t i = 0; i < _occupants.size(); ++i)
            std::cout << _occupants[i]->getName() << " is in room " << _ID
                      << std::endl;
    };

    long long getID() const
    {
        return _ID;
    };
};

#endif // ROOM_HPP
