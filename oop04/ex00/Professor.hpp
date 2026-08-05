#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include "Staff.hpp"

class Course;

class Professor : public Staff
{
  private:
    Course *_currentCourse;

  public:
    Professor(void);
    Professor(/* args */);
    ~Professor();
    Professor(Professor const &src);
    Professor &operator=(Professor const &rhs);

    void assignCourse(Course *p_course);
    void doClass();
    void closeCourse();
};

#endif // PROFESSOR_HPP
