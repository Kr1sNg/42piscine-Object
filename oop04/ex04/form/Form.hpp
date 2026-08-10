#ifndef FORM_HPP
#define FORM_HPP

#include "../enums.hpp"

class Headmaster;

class Form
{
  protected:
    FormType _formType;
    bool _isSigned;
    bool _isFilled;
    Headmaster *_targetHM;

  private:
    Form(void) {};
    Form(Form const &src);
    Form &operator=(Form const &rhs);

  public:
    Form(FormType p_formType);
    virtual ~Form() {};

    virtual void execute() = 0;

    // allows Staff to sign the Form
    void beSigned()
    {
        _isSigned = true;
    };

    bool isSigned() const
    {
        return _isSigned;
    };

    FormType getType() const
    {
        return _formType;
    };

    bool isFilled() const
    {
        return _isFilled;
    };

    // Headmaster set himself into the form before execution
    void setTarget(Headmaster *hm)
    {
        if (hm)
            _targetHM = hm;
    };
};

#endif // FORM_HPP
