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

    void execute()
    {
        if (!isSigned())
        {
            std::cout << "[FORM-ERROR] Cannot allocate room for '"
                      << _capacityRequired << "' students: Form not signed!"
                      << std::endl;
            return;
        }
        std::cout << "[FORM-SUCCESS] A new classroom with capacity "
                  << _capacityRequired << " has been allocated." << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // NEEDMORECLASSROOMFORM_HPP
