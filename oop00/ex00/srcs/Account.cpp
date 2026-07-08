#include "../includes/Account.hpp"

Account::Account(int id, int value) : _id(id), _value(value)
{
}

Account::~Account()
{
}

Account::Account(void)
{
}

Account::Account(Account const &src)
{
    (void)src;
}

Account &Account::operator=(Account const &rhs)
{
    (void)rhs;
    return *this;
}

int Account::getId() const
{
    return (_id);
}

int Account::getValue() const
{
    return (_value);
}

void Account::money_in(int amount)
{
    if (amount > 0)
        _value += amount;
}

bool Account::money_out(int amount)
{
    if (amount <= 0 || amount > _value)
        return (false);
    _value -= amount;
    return (true);
}

void Account::forceSetValue(int value)
{
    _value = value;
}

std::ostream &operator<<(std::ostream &p_os, const Account &p_account)
{
    p_os << "[" << p_account._id << "] - [" << p_account._value << "]";
    return (p_os);
}
