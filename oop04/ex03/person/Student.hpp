#ifndef STUDENT_HPP
#define STUDENT_HPP

#include "staff/Headmaster.hpp"
#include <string>
#include <vector>

class Course;
class Classroom;

class Student : public Person
{
  private:
    std::vector<Course *> _subscribedCourses;
    Headmaster *_mediator;
    std::vector<Course *> _graduatedCourses;

    Student(void) {};
    Student(Student const &src);
    Student &operator=(Student const &rhs);

  public:
    Student(const std::string &p_name) : Person(p_name), _mediator(NULL) {};
    ~Student() {};

    void setMediator(Headmaster *hm)
    {
        if (hm)
            _mediator = hm;
    };

    void requestSubscription(Course *p_course)
    {
        Form *f = _mediator->requestNewForm(SubscriptionToCourse);
        if (SubscriptionToCourseForm *stcf =
                dynamic_cast<SubscriptionToCourseForm *>(f))
        {
            stcf->fill(this, p_course);
            _mediator->receiveForm(f);
        }
    };

    void attendClass(Classroom *p_classroom);
    void exitClass();

    void graduate(Course *p_course)
    {
        if (p_course)
            _graduatedCourses.push_back(p_course);
    };
};

#endif // STUDENT_HPP
