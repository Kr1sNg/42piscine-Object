#ifndef COURSE_HPP
#define COURSE_HPP

#include "../person/Student.hpp"
#include "../person/staff/Professor.hpp"
#include <string>
#include <vector>

class Course
{
  private:
    std::string _name;
    Professor *_responsable;
    std::vector<Student *> _students;
    int _numberOfClassToGraduate;
    int _maximumNumberOfStudent;

    int _sessionConducted;

  public:
    Course(const std::string &p_name)
        : _name(p_name), _responsable(NULL), _numberOfClassToGraduate(10),
          _maximumNumberOfStudent(25), _sessionConducted(0) {};
    ~Course() {};

    void assign(Professor *p_professor)
    {
        _responsable = p_professor;
    };

    void subscribe(Student *p_student)
    {
        if (p_student && _students.size() < (size_t)_maximumNumberOfStudent)
            _students.push_back(p_student);
    };

    const std::string &getName() const
    {
        return _name;
    };

    void conductClassSession()
    {
        _sessionConducted++;
    };

    bool isReadyForGraduation() const
    {
        return _sessionConducted >= _numberOfClassToGraduate;
    };

    const std::vector<Student *> &getStudtents() const
    {
        return _students;
    };
};

#endif // COURSE_HPP
