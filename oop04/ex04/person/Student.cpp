#include "Student.hpp"
#include "../course/Course.hpp"
#include "../form/Form.hpp"
#include "../form/SubscriptionToCourseForm.hpp"
#include "../room/Classroom.hpp"
#include "staff/Headmaster.hpp"

void Student::requestSubscription(Course *p_course)
{
    Form *f = _mediator->requestNewForm(SubscriptionToCourse);
    if (SubscriptionToCourseForm *stcf =
            dynamic_cast<SubscriptionToCourseForm *>(f))
    {
        stcf->fill(this, p_course);
        _mediator->receiveForm(f);
    }
};

void Student::tryToJoinCourse()
{
    if (_subscribedCourses.empty())
    {
        std::cout << "[STUDENT - '" << _name
                  << "']: I have no classes. Let me find one..." << std::endl;
        Course *availableCourse = _mediator->getAnyCourse();
        if (availableCourse)
        {
            requestSubscription(availableCourse);
            std::cout << "[STUDENT - '" << _name << "']: subcribes for course '"
                      << availableCourse->getName() << "'." << std::endl;
        }
        else
        {
            std::cout << "[STUDENT - '" << _name
                      << "']: There's no course in this school yet!"
                      << std::endl;
        }
    }
};

void Student::attendClass(Classroom *p_classroom)
{
    if (p_classroom)
        p_classroom->enter(this);
};

void Student::notify(Event event)
{
    if (event == RingBell)
    {
        _isTakingBreak = !_isTakingBreak;
        if (_isTakingBreak)
            std::cout << "[STUDENT - '" << _name
                      << "']: Hears the bell! It's break-time. Go out and grab "
                         "a coffee."
                      << std::endl;
        else
            std::cout
                << "[STUDENT - '" << _name
                << "']: Hears the bell! Break is over, returning to class."
                << std::endl;
    }
}