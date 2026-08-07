#ifndef COURSEFINISHEDFORM_HPP
#define COURSEFINISHEDFORM_HPP

#include "../course/Course.hpp"
#include "../person/Student.hpp"
#include "Form.hpp"
#include <iostream>

class CourseFinishedForm : public Form
{
  private:
    Student *_student;
    Course *_course;

    CourseFinishedForm(CourseFinishedForm const &src);
    CourseFinishedForm &operator=(CourseFinishedForm const &rhs);

  public:
    CourseFinishedForm(void)
        : Form(CourseFinished), _student(NULL), _course(NULL) {};
    ~CourseFinishedForm() {};

    void fill(Student *student, Course *course)
    {
        if (student && course)
        {
            _student = student;
            _course = course;
            _isFilled = true;
        }
    };

    void execute()
    {
        if (!_course || !_student)
            return;
        if (!isSigned())
        {
            std::cout << "[FORM-ERROR] << Cannot let student '"
                      << _student->getName() << "' to finish course '"
                      << _course->getName() << "': Form not signed!"
                      << std::endl;
            return;
        }
        _student->graduate(_course);
        std::cout << "[FORM-SUCCESS] Student '" << _student->getName()
                  << "' has officially graduated from course '"
                  << _course->getName() << "'." << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // COURSEFINISHEDFORM_HPP
