#ifndef NEEDMORECLASSROOMFORM_HPP
#define NEEDMORECLASSROOMFORM_HPP

#include "Form.hpp"
#include <iostream>

class NeedMoreClassRoomForm : public Form
{
  private:
    int _capacityRequired;

    NeedMoreClassRoomForm(NeedMoreClassRoomForm const &src);
    NeedMoreClassRoomForm &operator=(NeedMoreClassRoomForm const &rhs);

  public:
    NeedMoreClassRoomForm() : Form(NeedMoreClassRoom), _capacityRequired(0) {};
    ~NeedMoreClassRoomForm() {};

    void fill(int capacity)
    {
        _capacityRequired = capacity;
        _isFilled = true;
    };

    void execute();
};

#endif // NEEDMORECLASSROOMFORM_HPP
