#ifndef SUBSCRIPTIONTOCOURSEFORM_HPP
#define SUBSCRIPTIONTOCOURSEFORM_HPP

#include "Form.hpp"
#include <iostream>

class Student;
class Course;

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

    void execute();
};

#endif // SUBSCRIPTIONTOCOURSEFORM_HPP
