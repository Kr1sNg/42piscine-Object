#ifndef SECRETARY_HPP
#define SECRETARY_HPP

#include "../../form/CourseFinishedForm.hpp"
#include "../../form/NeedCourseCreationForm.hpp"
#include "../../form/NeedMoreClassRoomForm.hpp"
#include "../../form/SubscriptionToCourseForm.hpp"
#include "Staff.hpp"

class Secretary : public Staff
{
  private:
    Secretary(void) {};
    Secretary(Secretary const &src);
    Secretary &operator=(Secretary const &rhs);

  public:
    Secretary(const std::string &p_name) : Staff(p_name) {};
    ~Secretary() {};

    Form *createForm(FormType p_formType)
    {
        switch (p_formType)
        {
        case CourseFinished:
            return (new CourseFinishedForm());
        case NeedCourseCreation:
            return (new NeedCourseCreationForm());
        case NeedMoreClassRoom:
            return (new NeedMoreClassRoomForm());
        case SubscriptionToCourse:
            return (new SubscriptionToCourseForm());
        }
        return (NULL);
    };

    void archiveForm(Form *p_form);
};

#endif // SECRETARY_HPP
