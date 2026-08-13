#ifndef STAFF_HPP
#define STAFF_HPP

#include "../Person.hpp"
#include <iostream>
#include <string>

class Form;

class Staff : public Person
{
  private:
    Staff(Staff const &src);
    Staff &operator=(Staff const &rhs);

  protected:
    Staff(void) {};

  public:
    Staff(const std::string &p_name) : Person(p_name) {};
    virtual ~Staff() {};

    void sign(Form *p_form);
};

#endif // STAFF_HPP
