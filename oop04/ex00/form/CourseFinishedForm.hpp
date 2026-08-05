#ifndef COURSEFINISHEDFORM_HPP
#define COURSEFINISHEDFORM_HPP

#include "Form.hpp"

class CourseFinishedForm : public Form
{
  public:
    CourseFinishedForm(void) : Form(CourseFinished) {};
    ~CourseFinishedForm() {};

    void execute();
};

#endif // COURSEFINISHEDFORM_HPP
