#ifndef HEADMASTER_HPP
#define HEADMASTER_HPP

#include "Staff.hpp"
#include <algorithm>
#include <vector>

class Headmaster : public Staff
{
  private:
    std::vector<Form *> _formToValidate;

    Headmaster(void) {};
    Headmaster(Headmaster const &src);
    Headmaster &operator=(Headmaster const &rhs);

  public:
    Headmaster(const std::string &p_name) : Staff(p_name) {};
    ~Headmaster() {};

    void receiveForm(Form *p_form)
    {
        if (p_form)
            _formToValidate.push_back(p_form);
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
    }
};

#endif // HEADMASTER_HPP
