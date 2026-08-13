#ifndef NEEDCOURSECREATIONFORM_HPP
#define NEEDCOURSECREATIONFORM_HPP

#include "Form.hpp"
#include <iostream>
#include <string>

class Professor;

class NeedCourseCreationForm : public Form
{
  private:
    std::string _newCourseName;
    Professor *_requester;

    NeedCourseCreationForm(NeedCourseCreationForm const &src);
    NeedCourseCreationForm &operator=(NeedCourseCreationForm const &rhs);

  public:
    NeedCourseCreationForm()
        : Form(NeedCourseCreation), _newCourseName("unknown"),
          _requester(NULL) {};
    ~NeedCourseCreationForm() {};

    void fill(const std::string &newCourseName, Professor *prof)
    {
        if (prof && !newCourseName.empty())
        {
            _newCourseName = newCourseName;
            _requester = prof;
            _isFilled = true;
        }
    };

    void execute();
};

#endif // NEEDCOURSECREATIONFORM_HPP
