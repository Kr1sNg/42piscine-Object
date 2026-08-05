#ifndef SECRETARIALOFFICE_HPP
#define SECRETARIALOFFICE_HPP

#include <vector>
#include "Room.hpp"

class Form;

class SecretarialOffice : public Room
{
  private:
    std::vector<Form *> _archivedForms;

  public:
    SecretarialOffice(void);
    ~SecretarialOffice();
    SecretarialOffice(SecretarialOffice const &src);
    SecretarialOffice &operator=(SecretarialOffice const &rhs);
};

#endif // SECRETARIALOFFICE_HPP
