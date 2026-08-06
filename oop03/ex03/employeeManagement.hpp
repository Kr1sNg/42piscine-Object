#ifndef EMPLOYEEMANAGEMENT_HPP
#define EMPLOYEEMANAGEMENT_HPP

#include "employee.hpp"
#include <algorithm>
#include <vector>

class EmployeeManager
{
  private:
    std::vector<Employee *> _employees;

    EmployeeManager(EmployeeManager const &src);
    EmployeeManager &operator=(EmployeeManager const &rhs);

  public:
    EmployeeManager(void) {};
    ~EmployeeManager() {};

    void addEmployee(Employee *e)
    {
        _employees.push_back(e);
    };

    void removeEmployee(Employee *e)
    {
        if (e)
            _employees.erase(
                std::remove(_employees.begin(), _employees.end(), e),
                _employees.end());
    };

    void executeWorkday()
    {
        for (std::vector<Employee *>::iterator it = _employees.begin();
             it != _employees.end(); ++it)
            (*it)->executeWorkday();
    };

    void calculatePayroll()
    {
        for (std::vector<Employee *>::iterator it = _employees.begin();
             it != _employees.end(); ++it)
            std::cout << (*it)->getEmployee()
                      << " receives: " << (*it)->calculatePay() << " eur."
                      << std::endl;
    };
};

#endif // EMPLOYEEMANAGEMENT_HPP
