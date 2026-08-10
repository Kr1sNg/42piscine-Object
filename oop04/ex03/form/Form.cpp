#include "Form.hpp"
#include "../person/staff/Headmaster.hpp"

Form::Form(FormType p_formType)
    : _formType(p_formType), _isSigned(false), _isFilled(false),
      _targetHM(NULL) {};