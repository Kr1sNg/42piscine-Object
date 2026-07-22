#include "../includes/Bank_bonus.hpp"

int main()
{
    Bank bank(999);

    try
    {
        Bank::Account &accountA = bank.createAccount(100); // 5% fee -> 95
        Bank::Account &accountB = bank.createAccount(100);

        std::cout << "-- after creation --" << std::endl;
        std::cout << bank << std::endl;

        bank.deposit(accountA.getId(), 400);
        bank.giveLoan(accountB.getId(), 300);

        std::cout << "-- after deposit + loan --" << std::endl;
        std::cout << bank << std::endl;

        std::cout << "Access via operator[] : "
                  << bank[accountA.getId()]->getValue() << std::endl;

        bank.deleteAccount(accountB.getId());

        std::cout << "-- after deleting account B --" << std::endl;
        std::cout << bank << std::endl;

        // this line will throw: client's id is out of range
        std::cout << bank[42]->getValue() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    try
    {
        bank.giveLoan(0, 10000); // more than the bank has -> throws
    }
    catch (const std::exception &e)
    {
        std::cerr << "Loan refused: " << e.what() << std::endl;
    }

    return (0);
}