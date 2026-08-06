#ifndef SUBSCRIPTIONTOCOURSEFORM_HPP
#define SUBSCRIPTIONTOCOURSEFORM_HPP

#include "Form.hpp"

class SubscriptionToCourseForm : public Form
{
  public:
    SubscriptionToCourseForm(): Form(SubscriptionToCourse) {};
    ~SubscriptionToCourseForm() {};

    void execute();
};

#endif // SUBSCRIPTIONTOCOURSEFORM_HPP
