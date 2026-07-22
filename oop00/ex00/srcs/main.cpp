#include "../includes/Account.hpp"
#include "../includes/Bank.hpp"

int main(void)
{
    std::cout << "-- Creation --" << std::endl;
    Bank bank(999);

    Account *accA = bank.createAccount(100); // 5% fee -> get 95
    Account *accB = bank.createAccount(100);

    std::cout << "-- after creation --" << std::endl;
    std::cout << bank << std::endl;

    std::cout << "-- transaction 01... --" << std::endl;
    // accA->_value += 400;      // <-- would not compile
    // accB._value -= 400;      // <-- would not compile
    // bank._liquidity -= 200;      // <-- would not compile

    bank.deposit(accA->getId(), 40);
    bank.withdraw(accB->getId(), 40);

    std::cout << "-- after transaction 01 --" << std::endl;
    std::cout << bank << std::endl;

    std::cout << "-- transaction 02... --" << std::endl;
    bank.modifyAccount(accA->getId(), 0);
    bank.modifyAccount(accB->getId(), 135);

    std::cout << "-- after transaction 02 --" << std::endl;
    std::cout << bank << std::endl;

    std::cout << "-- transaction 03... --" << std::endl;
    bank.giveLoan(accA->getId(), 1000);
    bank.giveLoan(accB->getId(), 1000); // can not be done

    std::cout << "-- after transaction 03 --" << std::endl;
    std::cout << bank << std::endl;

    std::cout << "-- deleting account B... --" << std::endl;
    bank.deleteAccount(accB->getId());

    std::cout << "-- after deleting account B --" << std::endl;
    std::cout << bank << std::endl;

    return 0;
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
