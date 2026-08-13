#ifndef COURSE_HPP
#define COURSE_HPP

#include <string>
#include <vector>

class Professor;
class Student;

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
    Course(const std::string &p_name);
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
        return _sessionConducted > _numberOfClassToGraduate;
    };

    const std::vector<Student *> &getStudtents() const
    {
        return _students;
    };

    int getCurrentSession() const
    {
        return _sessionConducted;
    }
};

#endif // COURSE_HPP
