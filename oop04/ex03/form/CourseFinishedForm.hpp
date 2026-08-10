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

    void execute();
};

#endif // COURSEFINISHEDFORM_HPP
