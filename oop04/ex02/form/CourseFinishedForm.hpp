#ifndef COURSEFINISHEDFORM_HPP
#define COURSEFINISHEDFORM_HPP

#include "Form.hpp"
#include <iostream>
#include <string>

class CourseFinishedForm : public Form
{
  private:
    std::string _courseName;
    std::string _studentName;

    CourseFinishedForm(CourseFinishedForm const &src);
    CourseFinishedForm &operator=(CourseFinishedForm const &rhs);

  public:
    CourseFinishedForm(void)
        : Form(CourseFinished), _courseName("unknown"),
          _studentName("unknown") {};
    ~CourseFinishedForm() {};

    void fill(const std::string &c, const std::string &s)
    {
        _courseName = c;
        _studentName = s;
        _isFilled = true;
    }

    void execute()
    {
        if (!isSigned())
        {
            std::cout << "[ERROR] << Cannot finish course '" << _courseName
                      << "' with student '" << _studentName
                      << "': Form not signed!" << std::endl;
            return;
        }
        std::cout << "[SUCCESS] Course '" << _courseName << "' with student '"
                  << _studentName
                  << "' has been officially finished and archived."
                  << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // COURSEFINISHEDFORM_HPP
