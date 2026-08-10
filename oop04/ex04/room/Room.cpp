#include "Room.hpp"
#include "../person/Person.hpp"

void Room::enter(Person *p)
{
    if (p && canEnter(p))
    {
        _occupants.push_back(p);
        p->setRoom(this); // update in Person class
    }
};

void Room::exit(Person *p)
{
    if (p)
    {
        _occupants.erase(std::remove(_occupants.begin(), _occupants.end(), p),
                         _occupants.end());
        p->setRoom(NULL);
    }
};

void Room::printOccupant() const
    {
        for (size_t i = 0; i < _occupants.size(); ++i)
            std::cout << _occupants[i]->getName() << " is in room " << _ID
                      << std::endl;
    };