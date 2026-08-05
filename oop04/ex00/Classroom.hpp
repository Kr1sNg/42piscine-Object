#ifndef CLASSROOM_HPP
#define CLASSROOM_HPP

#include "Room.hpp"

class Course;

class Classroom : public Room
{
  private:
    Course *_currentCourse;

  public:
    Classroom(void) {};
    ~Classroom() {};
    Classroom(Classroom const &src);
    Classroom &operator=(Classroom const &rhs);

    void assignCourse(Course *p_course);
};

#endif // CLASSROOM_HPP
