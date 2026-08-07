#ifndef STUDENT_HPP
#define STUDENT_HPP

#include "Person.hpp"
#include <string>
#include <vector>

class Course;
class Classroom;

class Student : public Person
{
  private:
    std::vector<Course *> _subscribedCourses;

    Student(void) {};
    Student(Student const &src);
    Student &operator=(Student const &rhs);

  public:
    Student(const std::string &p_name) : Person(p_name) {};
    ~Student() {};

    void attendClass(Classroom *p_classroom);
    void exitClass();
    void graduate(Course *p_course);
};

#endif // STUDENT_HPP
