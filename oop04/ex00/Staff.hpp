#ifndef STAFF_HPP
#define STAFF_HPP

#include "Person.hpp"

class Form;

class Staff : public Person
{
  private:
    /* data */

  public:
    Staff(void);
    Staff(/* args */);
    ~Staff();
    Staff(Staff const &src);
    Staff &operator=(Staff const &rhs);

    void sign(Form *p_form);
};

#endif // STAFF_HPP
