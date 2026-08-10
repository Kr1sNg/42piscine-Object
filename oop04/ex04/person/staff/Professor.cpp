#include "Professor.hpp"
#include "../../course/Course.hpp"
#include "../../form/CourseFinishedForm.hpp"
#include "../../form/NeedCourseCreationForm.hpp"
#include "../../form/NeedMoreClassRoomForm.hpp"
#include "../../room/Classroom.hpp"
#include "Headmaster.hpp"

#include <iostream>

void Professor::doClass()
{
    // 1. Check course
    if (!_currentCourse)
    {
        std::cout << "[PROF - '" << _name << "']: I have no course to attend."
                  << std::endl;
        requestCourse("Introduce Course by " + _name);
        return;
    }
    // 2. Check room
    Classroom *room = _mediator->getEmptyClassroom();
    if (!room)
    {
        std::cout << "[PROF - '" << _name
                  << "']: No classroom available! Requesting..." << std::endl;
        Form *f = _mediator->requestNewForm(NeedMoreClassRoom);
        if (NeedMoreClassRoomForm *nmcr =
                dynamic_cast<NeedMoreClassRoomForm *>(f))
        {
            nmcr->fill(42);
            _mediator->receiveForm(f);
        }
        return;
    }
    // 3. Only teach when having course and room
    room->assignCourse(_currentCourse);
    std::cout << "[PROF - '" << _name << "']: is teaching "
              << _currentCourse->getName() << " session "
              << _currentCourse->getCurrentSession() << " in the classroom "
              << room->getID() << "." << std::endl;
    _currentCourse->conductClassSession();

    // 4. check if stds have reached the graduation requirement
    if (_currentCourse->isReadyForGraduation())
    {
        std::cout << "[PROF - '" << _name << "']: The course '"
                  << _currentCourse->getName()
                  << "' is finished! Recommending students for graduation... "
                  << std::endl;
        const std::vector<Student *> &stds = _currentCourse->getStudtents();
        for (size_t i = 0; i < stds.size(); ++i)
        {
            Form *f = _mediator->requestNewForm(CourseFinished);
            if (CourseFinishedForm *cff = dynamic_cast<CourseFinishedForm *>(f))
            {
                cff->fill(stds[i], _currentCourse);
                _mediator->receiveForm(f);
            }
        }
        closeCourse();
    };
    // return the classroom back to school after class
    room->assignCourse(NULL);
};

void Professor::requestCourse(const std::string &courseName)
{
    Form *f = _mediator->requestNewForm(NeedCourseCreation);
    if (NeedCourseCreationForm *ncf = dynamic_cast<NeedCourseCreationForm *>(f))
    {
        ncf->fill(courseName, this);
        _mediator->receiveForm(f);
    }
};

void Professor::notify(Event event)
{
    if (event == RingBell)
    {
        _isTakingBreak = !_isTakingBreak;
        if (_isTakingBreak)
            std::cout << "[PROF - '" << _name
                      << "']: Hears the bell! It's break-time. Go out and grab "
                         "a coffee."
                      << std::endl;
        else
            std::cout
                << "[PROF - '" << _name
                << "']: Hears the bell! Break is over, returning to class."
                << std::endl;
    }
}