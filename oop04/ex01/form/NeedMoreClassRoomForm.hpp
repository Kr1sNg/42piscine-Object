#ifndef NEEDMORECLASSROOMFORM_HPP
#define NEEDMORECLASSROOMFORM_HPP

#include "Form.hpp"

class NeedMoreClassRoomForm : public Form
{
  public:
    NeedMoreClassRoomForm() : Form(NeedMoreClassRoom) {};
    ~NeedMoreClassRoomForm() {};

    void execute();
};

#endif // NEEDMORECLASSROOMFORM_HPP
