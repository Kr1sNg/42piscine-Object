#ifndef STAFF_HPP
#define STAFF_HPP

#include <string>
#include <iostream>
#include "../Person.hpp"
#include "../../form/Form.hpp"

class Staff : public Person
{
  public:
    Staff(const std::string &p_name): Person(p_name) {};
    virtual ~Staff() {};

    void sign(Form *p_form){
      if (p_form)
      {
          p_form->beSigned();
          std::cout << _name << " signed the form." << std::endl;
      }
    };
};

#endif // STAFF_HPP
