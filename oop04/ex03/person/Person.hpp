#ifndef PERSON_HPP
#define PERSON_HPP

#include "../room/Room.hpp"
#include <string>

class Person
{
  protected:
    std::string _name;
    Room *_currentRoom;

    Person(void) {};

  private:
    Person(Person const &src);
    Person &operator=(Person const &rhs);

  public:
    Person(const std::string &p_name) : _name(p_name), _currentRoom(NULL) {};
    virtual ~Person() {};

    Room *room() const
    {
        return _currentRoom;
    };

    // Used by Room to update Person's location
    void setRoom(Room *p_room)
    {
        _currentRoom = p_room;
    };

    const std::string &getName() const
    {
        return _name;
    };
};

#endif // PERSON_HPP
