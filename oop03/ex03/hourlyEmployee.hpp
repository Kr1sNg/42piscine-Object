#ifndef HOURLYEMPLOYEE_HPP
#define HOURLYEMPLOYEE_HPP

#include "employee.hpp"
#include <iostream>
#include <string>

class TempWorker : public Employee
{
  private:
    int _mobilizedHours; // contracted hours
    int _loggedHours;    // real worked hours

    TempWorker(void);
    TempWorker(TempWorker const &src);
    TempWorker &operator=(TempWorker const &rhs);

  public:
    TempWorker(const std::string &n, int v)
        : Employee(n, v), _mobilizedHours(0), _loggedHours(0) {};
    ~TempWorker() {};

    void mobilizeContracted(int hours)
    {
        _mobilizedHours += hours;
    };

    void registerWorkHours(int hours)
    {
        _loggedHours += hours;
    }

    int executeWorkday()
    {
        if (_mobilizedHours >= 7)
        {
            _mobilizedHours -= 7;
            registerWorkHours(7);
            return (7);
        }
        return (0);
    }

    int calculatePay() const
    {
        return (_loggedHours * _hourlyValue);
    }
};

#endif // HOURLYEMPLOYEE_HPP
