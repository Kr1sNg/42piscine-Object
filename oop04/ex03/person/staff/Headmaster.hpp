#ifndef HEADMASTER_HPP
#define HEADMASTER_HPP

#include "../../course/Course.hpp"
#include "../../form/Form.hpp"
#include "../../room/Classroom.hpp"
#include "Secretary.hpp"
#include "Staff.hpp"
#include <algorithm>
#include <vector>

class Headmaster : public Staff
{
  private:
    std::vector<Form *> _formToValidate;
    std::vector<Course *> _schoolCourses;
    std::vector<Classroom *> _schoolClassrooms;
    Secretary *_secretary;

    Headmaster(void) {};
    Headmaster(Headmaster const &src);
    Headmaster &operator=(Headmaster const &rhs);

  public:
    Headmaster(const std::string &p_name) : Staff(p_name), _secretary(NULL) {};
    ~Headmaster() {};

    void receiveForm(Form *p_form)
    {
        if (p_form)
        {
            p_form->setTarget(this);
            _formToValidate.push_back(p_form);
        };
    };

    void signForm(Form &form) const
    {
        if (std::find(_formToValidate.begin(), _formToValidate.end(), &form) ==
            _formToValidate.end())
        {
            std::cout << "[ERROR] Headmaster '" << _name
                      << "' refused to sign this. It was not "
                         "officially submitted on his desk."
                      << std::endl;
            return;
        }
        if (!form.isFilled())
        {
            std::cout << "[ERROR] Headmaster '" << _name
                      << "' refused to sign this. It was not "
                         "filled."
                      << std::endl;
            return;
        }
        form.beSigned();
        std::cout << "[SUCCESS] Headmaster '" << _name << "' signed the form."
                  << std::endl;
    };

    void executeForm(Form &form)
    {
        if (!form.isSigned())
        {
            std::cout << "[ERROR] Headmaster '" << _name
                      << "' cannot execute an unsigned form!" << std::endl;
            return;
        }
        std::cout << "[SUCCESS] Headmaster '" << _name
                  << "' is executing the form..." << std::endl;
        form.execute();
        _formToValidate.erase(
            std::remove(_formToValidate.begin(), _formToValidate.end(), &form),
            _formToValidate.end());
    };

    void setSecretary(Secretary *s)
    {
        if (s)
            _secretary = s;
    };

    // Mediator -> ask a new form for requester
    Form *requestNewForm(FormType type)
    {
        if (_secretary)
            return _secretary->createForm(type);
        return NULL;
    };

    void addCourse(Course *c)
    {
        if (c)
            _schoolCourses.push_back(c);
    };

    void addClassroom(Classroom *r)
    {
        if (r)
            _schoolClassrooms.push_back(r);
    }

    Classroom *getEmptyClassroom()
    {
        if (_schoolClassrooms.empty())
            return (NULL);
        return _schoolClassrooms[0];
    }

    // Require professor to do class
    void requireClass(Professor *p);

    void processAllForm()
    {
        while (!_formToValidate.empty())
        {
            Form *f = _formToValidate.front();

            signForm(*f);
            executeForm(*f);
        };
    };
};

#endif // HEADMASTER_HPP
