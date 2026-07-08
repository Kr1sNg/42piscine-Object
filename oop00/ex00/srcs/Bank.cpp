#include "../includes/Bank.hpp"
#include "../includes/Account.hpp"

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

Account *Bank::findAccount(int id)
{
    for (std::vector<Account *>::iterator it = _clientAccounts.begin(); it != _clientAccounts.end(); ++it)
        if ((*it)->getId() == id)
            return (*it);
    return NULL;
}

const Account *Bank::findAccount(int id) const
{
    for (std::vector<Account *>::const_iterator it = _clientAccounts.begin(); it != _clientAccounts.end(); ++it)
        if ((*it)->getId() == id)
            return (*it);
    return NULL;
}

int Bank::getLiquidity() const
{
    return _liquidity;
}

const std::vector<Account *> &Bank::getClientAccounts() const
{
    return _clientAccounts;
}

Account *Bank::createAccount(int initialValue)
{
    Account *newAccount = new Account(_nextId, 0);
    if (!newAccount)
        return NULL;

    _nextId++;
    _clientAccounts.push_back(newAccount);
    if (initialValue > 0)
        deposit(newAccount->getId(), initialValue);
    return newAccount;
}

bool Bank::deleteAccount(int id)
{
    for (std::vector<Account *>::iterator it = _clientAccounts.begin(); it != _clientAccounts.end(); ++it)
        if ((*it)->getId() == id)
        {
            delete *it;
            _clientAccounts.erase(it);
            return (true);
        }
    return (false);
}

bool Bank::modifyAccount(int id, int modifyingValue)
{
    Account *account = findAccount(id);
    if (!account || modifyingValue < 0)
        return (false);

    account->forceSetValue(modifyingValue);
    return (true);
}

bool Bank::deposit(int id, int amount) // charge 5% to add money to Account
{
    Account *account = findAccount(id);
    if (!account || amount <= 0)
        return (false);

    int fee = (amount * 5) / 100;
    int afterFee = amount - fee;

    account->money_in(afterFee);
    _liquidity += fee;
    return (true);
}

bool Bank::withdraw(int id, int amount)
{
    Account *account = findAccount(id);
    if (!account)
        return (false);

    return (account->money_out(amount));
}

bool Bank::giveLoan(int id, int amount)
{
    if (amount <= 0 || amount > _liquidity)
        return false;

    bool result = deposit(id, amount);
    if (!result)
        return false;

    _liquidity -= amount;
    return true;
}

std::ostream &operator<<(std::ostream &p_os, const Bank &p_bank)
{
    p_os << "Bank informations : " << std::endl;
    p_os << "Liquidity : " << p_bank._liquidity << std::endl;

    for (std::vector<Account *>::const_iterator clientAccount = p_bank._clientAccounts.begin();
         clientAccount != p_bank._clientAccounts.end(); ++clientAccount)
        p_os << **clientAccount << std::endl;

    return (p_os);
}
