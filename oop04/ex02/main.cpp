// Factory Pattern (The Secretary): The Secretary doesn't know how the forms
// work; they just know how to print a blank one based on the FormType
// requested.

// Command Pattern (The Forms): The Headmaster doesn't need to know what the
// form does. The Headmaster just, receives, signs it and calls `execute()`. All the logic
// of what happens is encapsulated inside the form itself.

#include "form/Form.hpp"
#include "person/staff/Headmaster.hpp"
#include "person/staff/Secretary.hpp"
#include <iostream>

int main(void)
{
    Secretary marie("Marie");
    Headmaster gero("Gero");

    std::cout << "--- Test 1: Form execution successful ---" << std::endl;

    Form *form1 = marie.createForm(NeedCourseCreation);
    // need to cast the form to real form to fill specific data
    NeedCourseCreationForm *specificForm1 =
        dynamic_cast<NeedCourseCreationForm *>(form1);
    if (specificForm1)
        specificForm1->fill("Advanced Object C++", "Christopher Nolan");

    gero.receiveForm(specificForm1);
    gero.signForm(*specificForm1);
    gero.executeForm(*specificForm1);

    delete form1;

    std::cout << "\n--- Test 2: Unfilled and unsigned form rejection ---" << std::endl;
    Form *form2 = marie.createForm(CourseFinished);
    // CourseFinishedForm *specificForm2 =
    //     dynamic_cast<CourseFinishedForm *>(form2);
    // if (specificForm2)
    //     specificForm2->fill("Advanced Object C++", "Theo");

    gero.receiveForm(form2);
    gero.signForm(*form2);
    gero.executeForm(*form2);

    delete form2;

    std::cout << "\n--- Test 3: Malsubmitted form rejection ---" << std::endl;
    Form *form3 = marie.createForm(NeedMoreClassRoom);
    NeedMoreClassRoomForm *specificForm3 =
        dynamic_cast<NeedMoreClassRoomForm *>(form3);
    if (specificForm3)
        specificForm3->fill(42);

    // gero.receiveForm(form3);
    gero.signForm(*form3);
    gero.executeForm(*form3);

    delete form3;

    std::cout << "\n--- Test 4: Cannot re-execute the executed form ---" << std::endl;
    Form *form4 = marie.createForm(SubscriptionToCourse);
    // we can use static_cast but dynamic_cast to downcast is more safe
    static_cast<SubscriptionToCourseForm *>(form4)->fill("Harry Potter",
                                                         "Introduce to HTML");

    gero.receiveForm(form4);
    gero.signForm(*form4);
    gero.executeForm(*form4);
    std::cout << "--- re-execute ---" << std::endl;
    gero.executeForm(*form4);

    delete form4;

    return (0);
}