#ifndef HEADMASTER_HPP
#define HEADMASTER_HPP

#include "Staff.hpp"
#include <vector>

class Headmaster : public Staff
{
  private:
    std::vector<Form *> _formToValidate;

  public:
    Headmaster(const std::string &p_name) : Staff(p_name) {};
    ~Headmaster() {};

    void receiveForm(Form *p_form)
    {
        if (p_form)
            _formToValidate.push_back(p_form);
    };
};

#endif // HEADMASTER_HPP
