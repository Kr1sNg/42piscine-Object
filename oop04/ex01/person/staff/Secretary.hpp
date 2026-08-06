#ifndef SECRETARY_HPP
#define SECRETARY_HPP

#include "Staff.hpp"

class Secretary : public Staff
{
  public:
    Secretary(const std::string &p_name): Staff(p_name) {};
    ~Secretary() {};

    Form *createForm(FormType p_formType);
    void archiveForm(Form *p_form);
};

#endif // SECRETARY_HPP
