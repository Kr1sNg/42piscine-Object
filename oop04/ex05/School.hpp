#ifndef SCHOOL_HPP
#define SCHOOL_HPP

#include <iostream>
#include <string>
#include <vector>

class Headmaster;
class Secretary;
class Bell;
class Professor;
class Student;
class Course;

class School
{
  private:
    Headmaster *_headmaster;
    Secretary *_secretary;
    Bell *_bell;

    std::vector<Professor *> _professors;
    std::vector<Student *> _students;

    School(School const &src);
    School &operator=(School const &rhs);

  public:
    School(void);
    ~School();

    void runDayRoutine();
    void launchClasses();
    void requestRingBell();

    void recruteProfessor(Professor *p);
    void recruteStudent(Student *s);
    Course *getCourse(std::string p_name);

    std::vector<Student *> getStudents()
    {
        return _students;
    };

    std::vector<Professor *> getProfessors()
    {
        return _professors;
    };

    Headmaster *getHeadmaster()
    {
        return _headmaster;
    };

    Secretary *getSecretary()
    {
        return _secretary;
    };

    void graduationCeremony();
};

#endif // SCHOOL_HPP
