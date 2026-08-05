#ifndef SECRETARY_HPP
#define SECRETARY_HPP

#include "Form.hpp"
#include "Staff.hpp"

class Secretary : public Staff
{
  private:
    /* data */

  public:
    Secretary(void);
    Secretary(/* args */);
    ~Secretary();
    Secretary(Secretary const &src);
    Secretary &operator=(Secretary const &rhs);

    Form *createForm(FormType p_formType);
    void archiveForm();
};

#endif // SECRETARY_HPP
