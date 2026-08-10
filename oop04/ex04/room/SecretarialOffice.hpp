#ifndef SECRETARIALOFFICE_HPP
#define SECRETARIALOFFICE_HPP

#include "../form/Form.hpp"
#include "Room.hpp"
#include <vector>

class SecretarialOffice : public Room
{
  private:
    std::vector<Form *> _archivedForms; // office owns archived forms

  public:
    SecretarialOffice(long long id) : Room(id) {};
    ~SecretarialOffice() {};

    void addArchivedForm(Form *p_form)
    {
        if (p_form)
            _archivedForms.push_back(p_form);
    }
};

#endif // SECRETARIALOFFICE_HPP
