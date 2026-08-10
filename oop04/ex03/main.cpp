// The Headmaster (Mediator)

#include "course/Course.hpp"
#include "form/Form.hpp"
#include "person/Student.hpp"
#include "person/staff/Headmaster.hpp"
#include "person/staff/Professor.hpp"
#include "person/staff/Secretary.hpp"
#include "room/Classroom.hpp"
#include <iostream>

int main(void)
{
    std::cout << "--- WELCOME TO SCHOOL ---" << std::endl;
    Headmaster gero("Gero");
    Secretary marie("Marie");
    gero.setSecretary(&marie);

    Professor sherpa("Prof Sherpa");
    sherpa.setMediator(&gero);
    Professor bene("Prof Bene");
    bene.setMediator(&gero);

    Student chris("Christopher Nolan");
    chris.setMediator(&gero);
    Student emily("Emily de Paris");
    emily.setMediator(&gero);
    Student tom("Tom Holland");
    tom.setMediator(&gero);

    std::cout << "\n-- 1. HM requires class, Prof has no course. --"
              << std::endl;
    Classroom room1000(1000);
    gero.addClassroom(&room1000);
    gero.requireClass(&sherpa);

    std::cout << "\n-- 2. Prof has no course, is provided a new one. --"
              << std::endl;
    gero.processAllForm();
    gero.requireClass(&sherpa);
    gero.removeClassroom(&room1000);

    std::cout << "\n--- 3a. HM requires class, Prof has no room. ---"
              << std::endl;
    Course course1("C plus plus");
    gero.addCourse(&course1);
    course1.assign(&bene);
    bene.assignCourse(&course1);
    gero.requireClass(&bene);

    std::cout << "\n--- 3b. Prof has no room, HM provides one. ---"
              << std::endl;
    gero.processAllForm();
    gero.requireClass(&bene);
    gero.removeCourse(&course1);

    std::cout << "\n--- 4. Student has no course, tries to join one. ---"
              << std::endl;
    chris.tryToJoinCourse();
    gero.processAllForm(); // HM executes Subscription

    std::cout << "\n--- 5. Student completed required number of class, Prof recommends, HM valides. ---"
              << std::endl;
    std::cout << "\n--- ACADEMIC YEAR BEGINS ---" << std::endl;
    // We loop 10 times because the Course takes 5 sessions to graduate
    for (int day = 0; day < 5; ++day)
    {
        gero.requireClass(&sherpa);
        // At the end of Day 10, the Professor submits graduation forms,
        // so the Headmaster must process the inbox!
        gero.processAllForm();
    }
    std::cout << "\n--- END OF SCHOOL YEAR ---" << std::endl;

    return (0);
}