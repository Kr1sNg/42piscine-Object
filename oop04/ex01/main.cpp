#include "iostream"
#include "singletons/CourseList.hpp"
#include "singletons/RoomList.hpp"
#include "singletons/StaffList.hpp"
#include "singletons/StudentList.hpp"

// random function to prove that global access works by access the lists
void randomFunction()
{
    StudentList &list = StudentList::getInstance();

    std::cout << "Inside randomFunction(), StudentList has " << list.size()
              << " students." << std::endl;
}

int main(void)
{
    std::cout << "--- Initializing Singletons Lists ---" << std::endl;

    StudentList &students = StudentList::getInstance();
    StaffList &staffs = StaffList::getInstance();
    CourseList &courses = CourseList::getInstance();
    RoomList &rooms = RoomList::getInstance();

    Student *s1 = new Student("Alice");
    Student *s2 = new Student("Bob");

    students.addElement(s1);
    students.addElement(s2);

    staffs.addElement(new Professor("Prof. Clement"));
    courses.addElement(new Course("Piscine Object"));
    rooms.addElement(new Room(101));

    std::cout << "Added 2 students, 1 staff (prof), 1 course and 1 room."
              << std::endl;

    std::cout << "\n--- Retrieving from Singletons ---" << std::endl;
    std::cout << "Student 0: " << students.getElement(0)->getName()
              << std::endl;
    std::cout << "Staff 0: " << staffs.getElement(0)->getName() << std::endl;
    std::cout << "Course 0: " << courses.getElement(0)->getName() << std::endl;
    std::cout << "Room 0 ID: " << rooms.getElement(0)->getID() << std::endl;

    std::cout << "\n--- Proving the Singleton works even with random function "
                 "outside of class ---"
              << std::endl;

    randomFunction();

    delete s1;
    delete s2;
    delete staffs.getElement(0);
    delete courses.getElement(0);
    delete rooms.getElement(0);

    return (0);
}