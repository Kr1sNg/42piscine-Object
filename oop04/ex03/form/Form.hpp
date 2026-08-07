#ifndef FORM_HPP
#define FORM_HPP

#include "../enums.hpp"
#include "../person/staff/Headmaster.hpp"

class Form
{
  protected:
    FormType _formType;
    bool _isSigned; // to track if a Staff signed it
    bool _isFilled;
    Headmaster *_targetHM;

  private:
    Form(void) {};
    Form(Form const &src);
    Form &operator=(Form const &rhs);

  public:
    Form(FormType p_formType)
        : _formType(p_formType), _isSigned(false), _isFilled(false),
          _targetHM(NULL) {};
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

    // Headmaster injects himself into the form before execution
    void setTarget(Headmaster *hm)
    {
        _targetHM = hm;
    };
};

#endif // FORM_HPP
