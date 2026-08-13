#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include "../../observer/IObserver.hpp"
#include "Staff.hpp"

class Course;
class Headmaster;

class Professor : public Staff, public IObserver
{
  private:
    Course *_currentCourse;
    Headmaster *_mediator;
    bool _isTakingBreak;

    Professor(void) {};
    Professor(Professor const &src);
    Professor &operator=(Professor const &rhs);

  public:
    Professor(const std::string &p_name)
        : Staff(p_name), _currentCourse(NULL), _isTakingBreak(false) {};
    ~Professor() {};

    void setMediator(Headmaster *hm)
    {
        if (hm)
            _mediator = hm;
    };

    void assignCourse(Course *p_course)
    {
        if (p_course)
            _currentCourse = p_course;
    };

    void closeCourse()
    {
        _currentCourse = NULL;
    };

    void requestCourse(const std::string &courseName);
    void doClass();
    void notify(Event event);
};

#endif // PROFESSOR_HPP
