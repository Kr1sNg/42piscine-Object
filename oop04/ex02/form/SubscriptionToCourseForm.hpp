#ifndef SUBSCRIPTIONTOCOURSEFORM_HPP
#define SUBSCRIPTIONTOCOURSEFORM_HPP

#include "Form.hpp"
#include <iostream>
#include <string>

class SubscriptionToCourseForm : public Form
{
  private:
    std::string _studentName;
    std::string _courseName;

    SubscriptionToCourseForm(SubscriptionToCourseForm const &src);
    SubscriptionToCourseForm &operator=(SubscriptionToCourseForm const &rhs);

  public:
    SubscriptionToCourseForm()
        : Form(SubscriptionToCourse), _studentName("unknown"),
          _courseName("unknown") {};
    ~SubscriptionToCourseForm() {};

    void fill(const std::string &studentName, const std::string &courseName)
    {
        _studentName = studentName;
        _courseName = courseName;
        _isFilled = true;
    };

    void execute()
    {
        if (!isSigned())
        {
            std::cout << "[ERROR] Cannot subscribe " << _studentName << " to '"
                      << _courseName << "': Form not signed!" << std::endl;
            return;
        }
        std::cout << "[SUCCESS] Student " << _studentName
                  << " has been successfully subscribed to '" << _courseName
                  << "'." << std::endl;
        _isFilled = false;
        _isSigned = false;
    };
};

#endif // SUBSCRIPTIONTOCOURSEFORM_HPP
