#include "SubscriptionToCourseForm.hpp"
#include "../course/Course.hpp"
#include "../person/Student.hpp"

void SubscriptionToCourseForm::execute()
{
    if (!_course || !_student)
        return;
    if (!isSigned())
    {
        std::cout << "[FORM-ERROR] Cannot subscribe " << _student->getName()
                  << " to '" << _course->getName() << "': Form not signed!"
                  << std::endl;
        return;
    }
    _course->subscribe(_student);
    _student->addCourse(_course);
    std::cout << "[FORM-SUCCESS] Student " << _student->getName()
              << " has been successfully subscribed to '" << _course->getName()
              << "'." << std::endl;
    _isFilled = false;
    _isSigned = false;
};