#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include "../../course/Course.hpp"
#include "Headmaster.hpp"
#include "Staff.hpp"

class Professor : public Staff
{
  private:
    Course *_currentCourse;
    Headmaster *_mediator;

    Professor(void) {};
    Professor(Professor const &src);
    Professor &operator=(Professor const &rhs);

  public:
    Professor(const std::string &p_name)
        : Staff(p_name), _currentCourse(NULL) {};
    ~Professor() {};

    void assignCourse(Course *p_course)
    {
        if (p_course)
            _currentCourse = p_course;
    };

    void doClass()
    {
        if (!_currentCourse)
        {
            std::cout << "[PROF - '" << _name
                      << "']: I have no course to attend." << std::endl;
            return;
        }
        Classroom *room = _mediator->getEmptyClassroom();
        if (!room)
        {
            std::cout << "[PROF - '" << _name
                      << "']: No classroom available! Requesting..."
                      << std::endl;
            Form *f = _mediator->requestNewForm(NeedMoreClassRoom);
            if (NeedMoreClassRoomForm *nmcr =
                    dynamic_cast<NeedMoreClassRoomForm *>(f))
            {
                nmcr->fill(42);
                _mediator->receiveForm(f);
            }
            return;
        }
        std::cout << "[PROF - '" << _name << "']: is teaching "
                  << _currentCourse->getName() << " in the classroom "
                  << room->getID() << "." << std::endl;
        _currentCourse->conductClassSession();

        // check if stds have reached the graduation requirement
        if (_currentCourse->isReadyForGraduation())
        {
            std::cout << "[PROF - '" << _name << "']: The course '"
                      << _currentCourse->getName()
                      << "' is complete! Recommending stds for graduation... "
                      << std::endl;
            const std::vector<Student *> &stds = _currentCourse->getStudtents();
            for (size_t i = 0; i < stds.size(); ++i)
            {
                Form *f = _mediator->requestNewForm(CourseFinished);
                if (CourseFinishedForm *cff =
                        dynamic_cast<CourseFinishedForm *>(f))
                {
                    cff->fill(stds[i], _currentCourse);
                    _mediator->receiveForm(f);
                }
            }
        };
        std::cout << "[PROF - '" << _name
                  << "']: submitted all graduation forms to the Headmaster."
                  << std::endl;
        closeCourse();
    };

    void closeCourse()
    {
        _currentCourse = NULL;
    };

    void requestCourse(const std::string &courseName)
    {
        Form *f = _mediator->requestNewForm(NeedCourseCreation);
        if (NeedCourseCreationForm *ncf =
                dynamic_cast<NeedCourseCreationForm *>(f))
        {
            ncf->fill(courseName, this);
            _mediator->receiveForm(f);
        }
    };
};

#endif // PROFESSOR_HPP
