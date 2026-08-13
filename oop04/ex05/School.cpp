#include "School.hpp"
#include "course/Course.hpp"
#include "observer/Bell.hpp"
#include "person/Student.hpp"
#include "person/staff/Headmaster.hpp"
#include "person/staff/Professor.hpp"
#include "person/staff/Secretary.hpp"

School::School(void)
{
    _bell = new Bell();
    _secretary = new Secretary("Secretary of 42");
    _headmaster = new Headmaster("Headmaster of 42");

    _headmaster->setSecretary(_secretary);
    _headmaster->setBell(_bell);
}

School::~School()
{
    delete _headmaster;
    delete _secretary;
    delete _bell;

    for (size_t i = 0; i < _professors.size(); ++i)
        delete _professors[i];
    for (size_t i = 0; i < _students.size(); ++i)
        delete _students[i];
}

void School::runDayRoutine()
{
    std::cout << "\n===== DAY ROUTINE STARTS =====" << std::endl;

    launchClasses();

    std::cout << "\n--- MORNING RECREATION ---" << std::endl;
    requestRingBell();
    requestRingBell();

    launchClasses();

    std::cout << "\n--- LUNCH BREAK ---" << std::endl;
    requestRingBell();
    requestRingBell();

    launchClasses();

    std::cout << "\n--- AFTERNOON RECREATION ---" << std::endl;
    requestRingBell();
    requestRingBell();

    launchClasses();
    std::cout << "\n===== DAY ROUTINE ENDS =====" << std::endl;
}

void School::launchClasses()
{
    std::cout << "\n--- LAUNCHING CLASSES ---" << std::endl;

    for (size_t i = 0; i < _students.size(); ++i)
        _students[i]->tryToJoinCourse();
    _headmaster->processAllForm();

    for (size_t i = 0; i < _professors.size(); ++i)
        _headmaster->requireClass(_professors[i]);
    _headmaster->processAllForm();
}

void School::requestRingBell()
{
    _headmaster->ringBell();
}

void School::recruteProfessor(Professor *p)
{
    if (p)
    {
        p->setMediator(_headmaster);
        _bell->subscribe(p);
        _professors.push_back(p);
    }
};

void School::recruteStudent(Student *s)
{
    if (s)
    {
        s->setMediator(_headmaster);
        _bell->subscribe(s);
        _students.push_back(s);
    }
};

Course *School::getCourse(std::string p_name)
{
    if (p_name.empty())
        return NULL;
    std::vector<Course *> courses = _headmaster->getSchoolCourses();
    for (size_t i = 0; i < courses.size(); ++i)
        if (courses[i]->getName() == p_name)
            return courses[i];
    return NULL;
}

void School::graduationCeremony()
{
    std::cout << "\n🎓 --- STARTING GRADUATION CEREMONY --- 🎓 " << std::endl;
    _headmaster->processGraduation();
    std::cout << "Ceremony concluded!" << std::endl;
}