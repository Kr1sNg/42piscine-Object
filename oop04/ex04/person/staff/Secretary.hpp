#ifndef SECRETARY_HPP
#define SECRETARY_HPP

#include "Staff.hpp"
#include "../../enums.hpp"

class Form;

class Secretary : public Staff
{
  private:
    Secretary(void) {};
    Secretary(Secretary const &src);
    Secretary &operator=(Secretary const &rhs);

  public:
    Secretary(const std::string &p_name) : Staff(p_name) {};
    ~Secretary() {};

    Form *createForm(FormType p_formType);

    void archiveForm(Form *p_form);
};

#endif // SECRETARY_HPP
