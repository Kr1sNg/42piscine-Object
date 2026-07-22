#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include <iostream>

class Bank;

class Account
{
  private:
    int _id;
    int _value;

    Account(int id, int value); // only Bank is allowed to build an Account

    // declare for the Orthodox Canonical form but not used
    Account(void);
    Account(Account const &src);
    Account &operator=(Account const &rhs);

    // Balance-mutating actions, reserved to Bank
    void money_in(int amount);  // money in to Account
    bool money_out(int amount); // money out from Account
    void forceSetValue(int value);

  public:
    ~Account();

    // getters
    int getId()
        const; // const make sure this func doesn't modify the called object
    int getValue() const;

    // allows class Bank gets access to all private members (variables, methods)
    friend class Bank;

    // this function is not a method of Account's class but it can get access to
    // all private members
    friend std::ostream &operator<<(std::ostream &p_os,
                                    const Account &p_account);
};

// the same but here we have to use getters => so it's better to use `friend`
// keyword std::ostream &operator<<(std::ostream &p_os, const Account
// &p_account);

#endif // ACCOUNT_HPP
