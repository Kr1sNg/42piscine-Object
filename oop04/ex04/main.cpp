// The Observer pattern is used when one object (the Subject)
// changes state, and all its dependents (the Observers) are notified and
// updated automatically.
// Subject: Bell
// Observers: Professors, Students
// Headmaster commands the Bell to ring.

// #include "course/Course.hpp"
// #include "form/Form.hpp"
#include "person/Student.hpp"
#include "person/staff/Headmaster.hpp"
#include "person/staff/Professor.hpp"
#include "person/staff/Secretary.hpp"
// #include "room/Classroom.hpp"
#include "observer/Bell.hpp"
#include <iostream>

int main(void)
{
    std::cout << "--- OBSERVER TEST ---" << std::endl;

    std::cout << "--- setting up ---" << std::endl;
    Bell schoolBell;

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

    gero.setBell(&schoolBell);

    schoolBell.subscribe(&sherpa);
    schoolBell.subscribe(&chris);
    schoolBell.subscribe(&emily);
    schoolBell.subscribe(&tom);

    gero.requireClass(&sherpa);
    gero.processAllForm();
    chris.tryToJoinCourse();
    emily.tryToJoinCourse();
    tom.tryToJoinCourse();
    gero.requireClass(&sherpa);
    gero.processAllForm();

    std::cout << "\n-- MORNING CLASSES --" << std::endl;
    sherpa.doClass();
    gero.ringBell();

    std::cout << "\n-- BREAK is OVER --" << std::endl;
    gero.ringBell();
    sherpa.doClass();

    std::cout << "\n-- Tom leaves home sick --" << std::endl;
    schoolBell.unsubcribe(&tom);

    std::cout << "\n-- AFTERNOON CLASSES (there's no notif of Tom anymore) --" << std::endl;
    sherpa.doClass();
    gero.ringBell();

    return (0);
}