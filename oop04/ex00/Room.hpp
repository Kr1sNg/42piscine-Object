#ifndef ROOM_HPP
#define ROOM_HPP

#include <vector>

class Person;

class Room
{
  private:
    long long ID;
    std::vector<Person *> _occupants;

    Room(Room const &src);
    Room &operator=(Room const &rhs);

  public:
    Room(void) {};
    virtual ~Room() {};

    bool canEnter(Person *p) {

    };

    void enter(Person *p)
    {
        if (p)
            _occupants.push_back(p);
    };

    void exit(Person *p){
      
    };

    void printOccupant();
};

#endif // ROOM_HPP
