#ifndef BANK_BONUS_HPP
#define BANK_BONUS_HPP

#include <iostream>
#include <vector>

class Bank
{
  public:
    Bank(void);
    explicit Bank(int liquidity); // can be only constructed with Bank(999)
    ~Bank();

    // We use struct here because:
    // - struct members have public access by default => Bank can get access to
    // all members of Account
    // - class members have privated access by default => we have to use `friend
    // class Bank;` inside Account to gain access for Bank
    struct Account
    {
        int _id;
        int _value;

        Account(int id, int value);
        ~Account();

        // Only Getters
        int getId() const;
        int getValue() const;
    };

    // getters
    int getLiquidity() const;
    const std::vector<Account *> &getClientAccounts() const;

    // business operations
    Account &createAccount(int initialValue = 0);
    bool deleteAccount(int id);
    bool modifyAccount(int id, int modifyingValue);
    bool deposit(int id, int amount); // charge 5% to add money to Account
    bool withdraw(int id, int amount);
    bool giveLoan(int id, int amount);

    // operator[] to get an Account by it's id, but without while or for loop
    Account *&operator[](int id);             // modifiable
    Account *const &operator[](int id) const; // read-only

    friend std::ostream &operator<<(std::ostream &p_os, const Bank &p_bank);
    friend std::ostream &operator<<(std::ostream &p_os,
                                    const Account &p_account);

  private:
    int _liquidity;
    int _nextId;

    std::vector<Account *> _clientAccounts;

    // declare for the Orthodox Canonical form but not used
    Bank(Bank const &src);
    Bank &operator=(Bank const &rhs);
};

#endif // BANK_BONUS_HPP