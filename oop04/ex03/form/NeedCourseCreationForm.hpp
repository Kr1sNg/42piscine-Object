#ifndef NEEDCOURSECREATIONFORM_HPP
#define NEEDCOURSECREATIONFORM_HPP

#include "../course/Course.hpp"
#include "../person/staff/Professor.hpp"
#include "Form.hpp"
#include <iostream>
#include <string>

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

    void execute()
    {
        if (!isSigned())
        {
            std::cout << "[FORM-ERROR] Cannot create new course '"
                      << _newCourseName << "': Form not signed!" << std::endl;
            return;
        }
        Course *newCourse = new Course(_newCourseName);
        _targetHM->addCourse(newCourse); // to delete it after
        _requester->assignCourse(newCourse);
        std::cout << "[FORM-SUCCESS] New course '" << _newCourseName
                  << "' created and assigned to '" << _requester->getName()
                  << "'." << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // NEEDCOURSECREATIONFORM_HPP
