//  The Facade Pattern is the ultimate structural pattern to cap off this
//  module. Its entire purpose is to take a massively complex system (like your
//  Mediator, Observer, Command, and Factory patterns) and hide it behind one
//  simple, easy-to-use interface: the School class.

#include "School.hpp"
#include "person/Student.hpp"
#include "person/staff/Professor.hpp"
#include <iostream>

int main(void)
{
    std::cout << "Building School 42..." << std::endl;
    School school42;

    std::cout << "Recruiting Staff and Students..." << std::endl;
    school42.recruteProfessor(new Professor("Steven Jobs"));
    school42.recruteProfessor(new Professor("Elons Musk"));

    school42.recruteStudent(new Student("Orange"));
    school42.recruteStudent(new Student("Banana"));
    school42.recruteStudent(new Student("Apple"));

    // Run 5 days to get enough classes for graduation
    for (int day = 0; day < 2; ++day)
    {
        std::cout << "\n[ ACADEMIC DAY " << day << " ]" << std::endl;
        school42.runDayRoutine();
    }

    school42.graduationCeremony();

    return 0;
}