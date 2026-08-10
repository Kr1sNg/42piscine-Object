#include "Secretary.hpp"
#include "../../form/Form.hpp"
#include "../../form/CourseFinishedForm.hpp"
#include "../../form/NeedCourseCreationForm.hpp"
#include "../../form/NeedMoreClassRoomForm.hpp"
#include "../../form/SubscriptionToCourseForm.hpp"

Form *Secretary::createForm(FormType p_formType)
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