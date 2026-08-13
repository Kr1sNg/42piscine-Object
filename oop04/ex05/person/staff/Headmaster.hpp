#ifndef HEADMASTER_HPP
#define HEADMASTER_HPP

#include "../../enums.hpp"
#include "Staff.hpp"
#include <algorithm>
#include <vector>

class Form;
class Course;
class Classroom;
class Secretary;
class Professor;
class Bell;

class Headmaster : public Staff
{
  private:
    std::vector<Form *> _formToValidate;
    std::vector<Course *> _schoolCourses;
    std::vector<Classroom *> _schoolClassrooms;
    Secretary *_secretary;
    Bell *_schoolBell;

    Headmaster(void) {};
    Headmaster(Headmaster const &src);
    Headmaster &operator=(Headmaster const &rhs);

  public:
    Headmaster(const std::string &p_name)
        : Staff(p_name), _secretary(NULL), _schoolBell(NULL) {};
    ~Headmaster() {};

    void receiveForm(Form *p_form);
    void signForm(Form &form) const;
    void executeForm(Form &form);
    void processAllForm();
    void processGraduation();

    void setSecretary(Secretary *s)
    {
        if (s)
            _secretary = s;
    };

    // Mediator -> ask a new form for requester
    Form *requestNewForm(FormType type);

    void addCourse(Course *c)
    {
        if (c)
            _schoolCourses.push_back(c);
    };

    void addClassroom(Classroom *r)
    {
        if (r)
            _schoolClassrooms.push_back(r);
    };

    Course *getAnyCourse()
    {
        if (!_schoolCourses.empty())
            return _schoolCourses.back();
        return (NULL);
    };

    std::vector<Course *> getSchoolCourses()
    {
        return _schoolCourses;
    }

    Classroom *getEmptyClassroom();

    // Require professor to do class
    void requireClass(Professor *p);

    void removeClassroom(Classroom *cl);
    void removeCourse(Course *c);
    
    void setBell(Bell *b)
    {
        if (b)
            _schoolBell = b;
    };

    void ringBell();
};

#endif // HEADMASTER_HPP
