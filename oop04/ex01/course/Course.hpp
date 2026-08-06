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

  public:
    Course(const std::string &p_name)
        : _name(p_name), _responsable(NULL), _numberOfClassToGraduate(10),
          _maximumNumberOfStudent(25) {};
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

    void getInfo()
    {
        std::cout << "Info Couse: " << _name << " by "
                  << _responsable->getName()
                  << ", has number of class to graduate is "
                  << _numberOfClassToGraduate << " and receives maximum "
                  << _maximumNumberOfStudent << " students." << std::endl;
    }
};

#endif // COURSE_HPP
