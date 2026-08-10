#ifndef CLASSROOM_HPP
#define CLASSROOM_HPP

#include "../course/Course.hpp"
#include "Room.hpp"

class Classroom : public Room
{
  private:
    Course *_currentCourse;

  public:
    Classroom(long long id) : Room(id), _currentCourse(NULL) {};
    ~Classroom() {};

    void assignCourse(Course *p_course)
    {
        _currentCourse = p_course;
    };

    bool hasCourse(void)
    {
        return (_currentCourse);
    }
};

#endif // CLASSROOM_HPP
