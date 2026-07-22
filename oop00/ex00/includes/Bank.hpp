#ifndef BANK_HPP
#define BANK_HPP

#include <iostream>
#include <vector>

class Account;

class Bank
{
  private:
    int _liquidity;
    std::vector<Account *> _clientAccounts; // Bank doesn't own Account, it
                                            // stores only pointer to Account
    int _nextId;

    // declare for the Orthodox Canonical form but not used
    Bank(Bank const &src);
    Bank &operator=(Bank const &rhs);

    Account *findAccount(int id);             // modifiable
    const Account *findAccount(int id) const; // read-only

  public:
    Bank(void);
    explicit Bank(int liquidity); // can be only constructed with Bank(999)
    ~Bank();

    // getters
    int getLiquidity() const;
    const std::vector<Account *> &getClientAccounts() const;

    // business operations
    Account *createAccount(int initialValue = 0);
    bool deleteAccount(int id);
    bool modifyAccount(int id, int modifyingValue);
    bool deposit(int id, int amount); // charge 5% to add money to Account
    bool withdraw(int id, int amount);
    bool giveLoan(int id, int amount);

    friend std::ostream &operator<<(std::ostream &p_os, const Bank &p_bank);
};

#endif // BANK_HPP