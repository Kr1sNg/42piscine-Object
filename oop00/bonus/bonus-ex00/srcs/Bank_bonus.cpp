#include "../includes/Bank_bonus.hpp"

Bank::Bank(void) : _liquidity(0), _nextId(0)
{
}

Bank::Bank(int liquidity) : _liquidity(liquidity), _nextId(0)
{
}

Bank::~Bank()
{
    for (std::vector<Account *>::iterator it = _clientAccounts.begin(); it != _clientAccounts.end(); ++it)
        delete *it;

    _clientAccounts.clear();
}

Bank::Bank(Bank const &src)
{
    (void)src;
}

Bank &Bank::operator=(Bank const &rhs)
{
    (void)rhs;
    return (*this);
}

Bank::Account::Account(int id, int value) : _id(id), _value(value)
{
}

Bank::Account::~Account()
{
}

int Bank::Account::getId() const
{
    return _id;
}

int Bank::Account::getValue() const
{
    return _value;
}

int Bank::getLiquidity() const
{
    return _liquidity;
}

const std::vector<Bank::Account *> &Bank::getClientAccounts() const
{
    return _clientAccounts;
}

bool Bank::createAccount(int initialValue)
{
    Account *newAccount = new Account(_nextId, 0);
    if (!newAccount)
        throw std::overflow_error("Cannot allocate memory for new Account");

    _nextId++;
    _clientAccounts.push_back(newAccount);
    if (initialValue > 0)
        deposit(newAccount->getId(), initialValue);
    return true;
}

bool Bank::deleteAccount(int id)
{
    Account *account = operator[](id);
    if (!account)
        throw std::out_of_range("Cannot find client");

    delete account;
    _clientAccounts[id] = NULL;

    return true;
}

bool Bank::modifyAccount(int id, int modifyingValue)
{
    if (modifyingValue < 0)
        throw std::invalid_argument("invalid value");

    Account *account = operator[](id);
    if (!account)
        throw std::out_of_range("Cannot find client");

    account->_value = modifyingValue;
    return (true);
}

bool Bank::deposit(int id, int amount) // charge 5% to add money to Account
{
    if (amount <= 0)
        throw std::invalid_argument("invalid amount of money");

    Account *account = operator[](id);
    if (!account)
        throw std::out_of_range("Cannot find client");

    int fee = (amount * 5) / 100;
    int afterFee = amount - fee;

    account->_value += afterFee;
    _liquidity += fee;
    return (true);
}

bool Bank::withdraw(int id, int amount)
{
    Account *account = operator[](id);
    if (!account)
        throw std::out_of_range("Cannot find client");

    if (amount <= 0 || amount > account->getValue())
        throw std::invalid_argument("invalid amount of money");

    account->_value -= amount;
    return (true);
}

bool Bank::giveLoan(int id, int amount)
{
    if (amount <= 0 || amount > _liquidity)
        throw std::invalid_argument("invalid amount of money");

    deposit(id, amount);

    _liquidity -= amount;
    return true;
}

Bank::Account *&Bank::operator[](int id)
{
    if (id < 0 || static_cast<size_t>(id) >= _clientAccounts.size())
        throw std::out_of_range("client's id is out of range");
    return _clientAccounts[id];
}

Bank::Account *const &Bank::operator[](int id) const // read-only
{
    if (id < 0 || static_cast<size_t>(id) >= _clientAccounts.size())
        throw std::out_of_range("client's id is out of range");
    return _clientAccounts[id];
}

std::ostream &operator<<(std::ostream &p_os, const Bank &p_bank)
{
    p_os << "Bank informations : " << std::endl;
    p_os << "Liquidity : " << p_bank._liquidity << std::endl;

    for (std::vector<Bank::Account *>::const_iterator it = p_bank._clientAccounts.begin();
         it != p_bank._clientAccounts.end(); ++it)
        if (*it != NULL)
            p_os << **it << std::endl;

    return (p_os);
}

std::ostream &operator<<(std::ostream &p_os, const Bank::Account &p_account)
{
    p_os << "[" << p_account._id << "] - [" << p_account._value << "]";
    return (p_os);
}