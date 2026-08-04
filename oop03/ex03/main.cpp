// [I] Don't force clients to depend on methods they don't use.

#include <iostream>
#include "employeeManagement.hpp"
#include "hourlyEmployee.hpp"
#include "salariedEmployee.hpp"

int main(void)
{
    std::cout << "--- Setting up the Company ---" << std::endl;
    EmployeeManager manager;

    // 1. Create a TempWorker (15 eur/hr)
    TempWorker* alice = new TempWorker("Alice (Temp)", 15);
    // Alice signed a mobilization 70 hours (10 days)
    alice->mobilizeContracted(70);

    // 2. Create a ContractEmployee (20 eur/hr)
    ContractEmployee* bob = new ContractEmployee("Bob (Contract)", 20);
    // Bob took 2 days off sick (14 hours off).
    bob->registerOffHours(14);

    // 3. Create an Apprentice (10 eur/hr base)
    Apprentice* charlie = new Apprentice("Charlie (Apprentice)", 10);
    // Charlie goes to school for the first 5 days (35 hours).
    charlie->setSchoolTimer(35);
    // Charlie took 1 days off sick (7 hours off)
    charlie->registerOffHours(7);

    // Add everyone to the generic manager
    manager.addEmployee(alice);
    manager.addEmployee(bob);
    manager.addEmployee(charlie);

    std::cout << "\n--- Simulating 1 Month of Work (20 Days) ---" << std::endl;
    // The manager doesn't know who is who. It just says "executeWorkday!"
    for (int day = 1; day <= 20; ++day) {
        manager.executeWorkday();
    }
    std::cout << "20 workdays executed." << std::endl;

    std::cout << "\n--- End of Month Payroll ---" << std::endl;
    // The manager asks each employee to calculate their own specific pay
    manager.calculatePayroll();

    std::cout << "\n--- Laying off ---" << std::endl;
    manager.removeEmployee(alice);
    manager.removeEmployee(bob);
    manager.removeEmployee(charlie);

    // Clean up memory
    delete alice;
    delete bob;
    delete charlie;

    return 0;
}