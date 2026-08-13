#include "NeedCourseCreationForm.hpp"
#include "../course/Course.hpp"
#include "../person/staff/Headmaster.hpp"
#include "../person/staff/Professor.hpp"

void NeedCourseCreationForm::execute()
{
    if (!isSigned())
    {
        std::cout << "[FORM-ERROR] Cannot create new course '" << _newCourseName
                  << "': Form not signed!" << std::endl;
        return;
    }
    Course *newCourse = new Course(_newCourseName);
    _targetHM->addCourse(newCourse); // to delete it after
    _requester->assignCourse(newCourse);
    std::cout << "[FORM-SUCCESS] New course '" << _newCourseName
              << "' created and assigned to '" << _requester->getName() << "'."
              << std::endl;
    _isFilled = false;
    _isSigned = false;
};