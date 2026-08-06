#ifndef FORM_HPP
#define FORM_HPP

enum FormType
{
    CourseFinished,
    NeedMoreClassRoom,
    NeedCourseCreation,
    SubscriptionToCourse
};

class Form
{
  protected:
    FormType _formType;
    bool _isSigned; // to track if a Staff signed it

  public:
    virtual ~Form() {};

    Form(FormType p_formType) : _formType(p_formType), _isSigned(false) {};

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
    }
};

#endif // FORM_HPP
