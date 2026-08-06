#ifndef NEEDCOURSECREATIONFORM_HPP
#define NEEDCOURSECREATIONFORM_HPP

#include "Form.hpp"
#include <iostream>
#include <string>

class NeedCourseCreationForm : public Form
{
  private:
    std::string _newCourseName;
    std::string _professorName;

    NeedCourseCreationForm(NeedCourseCreationForm const &src);
    NeedCourseCreationForm &operator=(NeedCourseCreationForm const &rhs);

  public:
    NeedCourseCreationForm()
        : Form(NeedCourseCreation), _newCourseName("unknown"),
          _professorName("unknown") {};
    ~NeedCourseCreationForm() {};

    void fill(const std::string &newCourseName,
              const std::string &professorName)
    {
        _newCourseName = newCourseName;
        _professorName = professorName;
        _isFilled = true;
    };

    void execute()
    {
        if (!isSigned())
        {
            std::cout << "[ERROR] Cannot create new course '" << _newCourseName
                      << "': Form not signed!" << std::endl;
            return;
        }
        std::cout << "[SUCCESS] New course '" << _newCourseName
                  << "' created and assigned to '" << _professorName << "'."
                  << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // NEEDCOURSECREATIONFORM_HPP
