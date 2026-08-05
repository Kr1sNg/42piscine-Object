#ifndef NEEDCOURSECREATIONFORM_HPP
#define NEEDCOURSECREATIONFORM_HPP

#include "Form.hpp"

class NeedCourseCreationForm : public Form
{
  public:
    NeedCourseCreationForm() : Form(NeedCourseCreation) {};
    ~NeedCourseCreationForm() {};

    void execute();
};

#endif // NEEDCOURSECREATIONFORM_HPP
