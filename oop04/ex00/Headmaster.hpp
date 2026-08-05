#ifndef HEADMASTER_HPP
#define HEADMASTER_HPP

#include "Staff.hpp"
#include <vector>

class Form;

class Headmaster : public Staff
{
  private:
    std::vector<Form *> _formToValidate;

  public:
    Headmaster(void);
    Headmaster(/* args */);
    ~Headmaster();
    Headmaster(Headmaster const &src);
    Headmaster &operator=(Headmaster const &rhs);

    void receiveForm(Form *p_form);
};

#endif // HEADMASTER_HPP
