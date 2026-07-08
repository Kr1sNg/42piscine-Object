#include "../includes/Bank_bonus.hpp"

int main()
{
    try
    {
        Bank bank(1000);

        bank.createAccount();
        bank.createAccount();
        bank.createAccount();
        bank.createAccount();

        std::cout << bank << std::endl;

        std::cout << "---------------" << std::endl;

        bank.deposit(0, 100);
        bank.deposit(1, 200);

        std::cout << bank << std::endl;

        std::cout << "---------------" << std::endl;

        // bank.takeMoney(10, 0);
        // bank.takeMoney(20, 1);
        // bank.takeMoney(30, *bank[2]);
        // bank.takeMoney(40, *bank[3]);

        std::cout << bank << std::endl;

        std::cout << "---------------" << std::endl;

        bank.giveLoan(0, 100);
        bank.giveLoan(1, 200);
        // bank.giveLoan(300, bank[2]);
        // bank.giveLoan(400, bank[3]);

        std::cout << bank << std::endl;

        std::cout << "---------------" << std::endl;

        std::cout << "Exceptions Tests:" << std::endl;

        // bank.takeMoney(100000, 0);

        // bank.delAccount(100);

        bank.giveLoan(0, 100000);

        bank.withdraw(1, 100000);

        std::cout << "---------------" << std::endl;

        std::cout << "Accounts Deletion: " << std::endl;

        bank.deleteAccount(0);
        bank.deleteAccount(1);
        bank.deleteAccount(0);

        std::cout << bank << std::endl;

        return (0);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
        return (1);
    }
}

// int main()
// {
//     Account accountA = Account();
//     accountA.id = 0;
//     accountA.value = 100;

//     Account accountB = Account();
//     accountB.id = 1;
//     accountB.value = 100;

//     Bank bank = Bank();
//     bank.liquidity = 999;
//     bank.clientAccounts.push_back(&accountA);
//     bank.clientAccounts.push_back(&accountB);

//     bank.liquidity -= 200;
//     accountA.value += 400;

//     std::cout << "Account : " << std::endl;
//     std::cout << accountA << std::endl;
//     std::cout << accountB << std::endl;

//     std::cout << " ----- " << std::endl;

//     std::cout << "Bank : " << std::endl;
//     std::cout << bank << std::endl;

//     return (0);
// }
