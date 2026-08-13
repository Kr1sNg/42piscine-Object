#include "Staff.hpp"
#include "../../form/Form.hpp"

void Staff::sign(Form *p_form)
{
    if (p_form)
    {
        p_form->beSigned();
        std::cout << _name << " signed the form." << std::endl;
    }
}