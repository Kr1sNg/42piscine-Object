#include "Course.hpp"

Course::Course(const std::string &p_name)
    : _name(p_name), _responsable(NULL), _numberOfClassToGraduate(5),
      _maximumNumberOfStudent(25), _sessionConducted(0) {};