#ifndef STAFF_HPP
#define STAFF_HPP

#include "../../form/Form.hpp"
#include "../Person.hpp"
#include <iostream>
#include <string>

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

    void sign(Form *p_form)
    {
        if (p_form)
        {
            p_form->beSigned();
            std::cout << _name << " signed the form." << std::endl;
        }
    };
};

#endif // STAFF_HPP
