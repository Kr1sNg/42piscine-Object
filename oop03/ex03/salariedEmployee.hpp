#ifndef SALARIEDEMPLOYEE_HPP
#define SALARIEDEMPLOYEE_HPP

#include "employee.hpp"

class ContractEmployee : public Employee
{
  private:
    int _offHours;

    ContractEmployee(void);
    ContractEmployee(ContractEmployee const &src);
    ContractEmployee &operator=(ContractEmployee const &rhs);

  public:
    ContractEmployee(const std::string &n, int v)
        : Employee(n, v), _offHours(0) {};
    ~ContractEmployee() {};

    void registerOffHours(int hours)
    {
        _offHours += hours;
    };

    int calculatePay() const
    {
        int workingHours = _totalHours - _offHours;
        if (workingHours < 0)
            workingHours = 0;
        return (workingHours * _hourlyValue);
    }
};

class Apprentice : public Employee
{
  private:
    int _offHours;
    int _loggedSchoolHours; // hours already done in school
    int _schoolTimer;       // hours needs to be done in school

    Apprentice(void);
    Apprentice(Apprentice const &src);
    Apprentice &operator=(Apprentice const &rhs);

  public:
    Apprentice(const std::string &n, int v)
        : Employee(n, v), _offHours(0), _loggedSchoolHours(0), _schoolTimer(0) {};
    ~Apprentice() {};

    void setSchoolTimer(int hours)
    {
        _schoolTimer += hours;
    };

    void registerOffHours(int hours)
    {
        _offHours += hours;
    };

    void registerSchoolHours(int hours)
    {
        _loggedSchoolHours += hours;
    }

    int executeWorkday()
    {
        if (_schoolTimer >= 7)
        {
            _schoolTimer -= 7;
            registerSchoolHours(7);
            return (7);
        }
        else
            return Employee::executeWorkday();
    }

    int calculatePay() const
    {
        int workingHours = _totalHours - _offHours;
        if (workingHours < 0)
            workingHours = 0;
        int workPay = workingHours * _hourlyValue;
        int schoolPay = _loggedSchoolHours * (_hourlyValue / 2);

        return (workPay + schoolPay);
    }
};

#endif // SALARIEDEMPLOYEE_HPP
