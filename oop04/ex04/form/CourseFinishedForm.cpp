#include "CourseFinishedForm.hpp"

void CourseFinishedForm::execute()
{
    if (!_course || !_student)
        return;
    if (!isSigned())
    {
        std::cout << "[FORM-ERROR] << Cannot let student '"
                  << _student->getName() << "' to finish course '"
                  << _course->getName() << "': Form not signed!" << std::endl;
        return;
    }
    _student->graduate(_course);
    std::cout << "[FORM-SUCCESS] Student '" << _student->getName()
              << "' has officially graduated from course '"
              << _course->getName() << "'." << std::endl;
    _isFilled = false;
    _isSigned = false;
};