#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include "Staff.hpp"

class Course;

class Professor : public Staff
{
  private:
    Course *_currentCourse;

    Professor(void) {};
    Professor(Professor const &src);
    Professor &operator=(Professor const &rhs);

  public:
    Professor(const std::string &p_name)
        : Staff(p_name), _currentCourse(NULL) {};
    ~Professor() {};

    void assignCourse(Course *p_course)
    {
        if (p_course)
            _currentCourse = p_course;
    };

    void doClass() {};

    void closeCourse()
    {
        _currentCourse = NULL;
    };
};

#endif // PROFESSOR_HPP
