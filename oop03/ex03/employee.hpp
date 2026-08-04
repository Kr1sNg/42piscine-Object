#ifndef EMPLOYEE_HPP
#define EMPLOYEE_HPP

#include <iostream>
#include <string>

class Employee
{
  protected:
    std::string _name;
    int _hourlyValue; // salary per hours
    int _totalHours; // standard working hours

    Employee(void);
    Employee(Employee const &src);
    Employee &operator=(Employee const &rhs);

  public:
    Employee(const std::string &n, int v)
        : _name(n), _hourlyValue(v), _totalHours(0) {};
    virtual ~Employee() {};

    virtual int executeWorkday()
    {
        _totalHours += 7;
        return (7);
    };

    // = 0 -> force specific employees to calculate itself
    virtual int calculatePay() const = 0;

    std::string getEmployee(void) const
    {
        return _name;
    };

    int getHourlyValue(void) const
    {
        return _hourlyValue;
    };
};

#endif // EMPLOYEE_HPP
