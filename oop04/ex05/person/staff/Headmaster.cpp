#include "Headmaster.hpp"
#include "../../form/Form.hpp"
#include "../../observer/Bell.hpp"
#include "../../room/Classroom.hpp"
#include "Professor.hpp"
#include "Secretary.hpp"

Headmaster::~Headmaster()
{
    for (size_t i = 0; i < _formToValidate.size(); ++i)
    {
        delete _formToValidate[i];
    }
    for (size_t i = 0; i < _schoolCourses.size(); ++i)
    {
        delete _schoolCourses[i];
    }
    for (size_t i = 0; i < _schoolClassrooms.size(); ++i)
    {
        delete _schoolClassrooms[i];
    }
}

void Headmaster::receiveForm(Form *p_form)
{
    if (p_form)
    {
        p_form->setTarget(this);
        _formToValidate.push_back(p_form);
    };
};

void Headmaster::signForm(Form *form) const
{
    if (std::find(_formToValidate.begin(), _formToValidate.end(), form) ==
        _formToValidate.end())
    {
        std::cout << "[ERROR] Headmaster '" << _name
                  << "' refused to sign this. It was not "
                     "officially submitted on his desk."
                  << std::endl;
        return;
    }
    if (!form || !form->isFilled())
    {
        std::cout << "[ERROR] Headmaster '" << _name
                  << "' refused to sign this. It was not "
                     "filled."
                  << std::endl;
        return;
    }
    form->beSigned();
    std::cout << "[SUCCESS] Headmaster '" << _name << "' signed the form."
              << std::endl;
};

void Headmaster::executeForm(Form *form)
{
    if (!form || !form->isSigned())
    {
        std::cout << "[ERROR] Headmaster '" << _name
                  << "' cannot execute an unsigned form!" << std::endl;
        return;
    }
    std::cout << "[SUCCESS] Headmaster '" << _name
              << "' is executing the form..." << std::endl;
    form->execute();
    _formToValidate.erase(
        std::remove(_formToValidate.begin(), _formToValidate.end(), form),
        _formToValidate.end());
    delete form;
};

void Headmaster::processAllForm()
{
    std::vector<Form *>::iterator it = _formToValidate.begin();
    while (it != _formToValidate.end())
    {
        if ((*it)->getType() != CourseFinished)
        {
            Form *f = *it;
            signForm(f);
            executeForm(f);
            it = _formToValidate.begin();
        }
        else
            ++it;
    };
};

void Headmaster::processGraduation()
{
    std::vector<Form *>::iterator it = _formToValidate.begin();
    while (it != _formToValidate.end())
    {
        if ((*it)->getType() == CourseFinished)
        {
            Form *f = *it;
            signForm(f);
            executeForm(f);
            it = _formToValidate.begin();
        }
        else
            ++it;
    };
}

Form *Headmaster::requestNewForm(FormType type)
{
    if (_secretary)
        return _secretary->createForm(type);
    return NULL;
};

Classroom *Headmaster::getEmptyClassroom()
{
    if (!_schoolClassrooms.empty())
    {
        for (size_t i = 0; i < _schoolClassrooms.size(); ++i)
            if (!_schoolClassrooms[i]->hasCourse())
                return _schoolClassrooms[i];
    }
    return (NULL);
};

void Headmaster::requireClass(Professor *p)
{
    if (p)
    {
        std::cout << "[HEADMASTER - '" << _name << "'] requires "
                  << p->getName() << " to teach!" << std::endl;
        p->doClass();
    }
};

void Headmaster::removeClassroom(Classroom *cl)
{
    if (cl)
        _schoolClassrooms.erase(
            std::remove(_schoolClassrooms.begin(), _schoolClassrooms.end(), cl),
            _schoolClassrooms.end());
}

void Headmaster::removeCourse(Course *c)
{
    if (c)
        _schoolCourses.erase(
            std::remove(_schoolCourses.begin(), _schoolCourses.end(), c),
            _schoolCourses.end());
}

void Headmaster::ringBell()
{
    if (_schoolBell)
    {
        std::cout << "[HEADMASTER - '" << _name << "']: RINGS THE SCHOOL BELL!"
                  << std::endl;
        _schoolBell->ringBell();
    }
}