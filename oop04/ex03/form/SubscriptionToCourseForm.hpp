#ifndef SUBSCRIPTIONTOCOURSEFORM_HPP
#define SUBSCRIPTIONTOCOURSEFORM_HPP

#include "../course/Course.hpp"
#include "../person/Student.hpp"
#include "Form.hpp"
#include <iostream>

class SubscriptionToCourseForm : public Form
{
  private:
    Student *_student;
    Course *_course;

    SubscriptionToCourseForm(SubscriptionToCourseForm const &src);
    SubscriptionToCourseForm &operator=(SubscriptionToCourseForm const &rhs);

  public:
    SubscriptionToCourseForm()
        : Form(SubscriptionToCourse), _student(NULL), _course(NULL) {};
    ~SubscriptionToCourseForm() {};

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
            std::cout << "[FORM-ERROR] Cannot subscribe " << _student->getName()
                      << " to '" << _course->getName() << "': Form not signed!"
                      << std::endl;
            return;
        }
        _course->subscribe(_student);
        std::cout << "[FORM-SUCCESS] Student " << _student->getName()
                  << " has been successfully subscribed to '"
                  << _course->getName() << "'." << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // SUBSCRIPTIONTOCOURSEFORM_HPP
