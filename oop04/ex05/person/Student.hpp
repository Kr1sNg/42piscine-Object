#ifndef STUDENT_HPP
#define STUDENT_HPP

#include "Person.hpp"
#include "../observer/IObserver.hpp"
#include <string>
#include <vector>

class Course;
class Classroom;
class Headmaster;

class Student : public Person, public IObserver
{
  private:
    std::vector<Course *> _subscribedCourses;
    Headmaster *_mediator;
    std::vector<Course *> _graduatedCourses;
    bool _isTakingBreak;

    Student(void) {};
    Student(Student const &src);
    Student &operator=(Student const &rhs);

  public:
    Student(const std::string &p_name) : Person(p_name), _mediator(NULL), _isTakingBreak(false) {};
    ~Student() {};

    void requestSubscription(Course *p_course);
    void tryToJoinCourse();
    void attendClass(Classroom *p_classroom);

    void setMediator(Headmaster *hm)
    {
        if (hm)
            _mediator = hm;
    };

    void exitClass()
    {
        if (_currentRoom)
            _currentRoom->exit(this);
    };

    void graduate(Course *p_course)
    {
        if (p_course)
        {
            _graduatedCourses.push_back(p_course);
            _subscribedCourses.erase(std::remove(_subscribedCourses.begin(),
                                                 _subscribedCourses.end(),
                                                 p_course),
                                     _subscribedCourses.end());
        }
    };

    void addCourse(Course *c)
    {
        _subscribedCourses.push_back(c);
    }

    void notify(Event event);
};

#endif // STUDENT_HPP
