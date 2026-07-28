#include "../includes/Hammer.hpp"
#include "../includes/Shovel.hpp"
#include "../includes/Tool.hpp"
#include "../includes/Worker.hpp"
#include "../includes/Workshop.hpp"

int main(void)
{
    std::cout << "\n=== CREATING OBJECTS ===" << std::endl;
    Shovel myShovel("myShovel");
    Hammer myHammer("myHammer");

    Worker *Alice = new Worker("Alice");
    Worker *Bob = new Worker("Bob");

    Workshop Workshop("Workshop");

    std::cout << "\n=== TESTING AGGREGATION (Tools) ===" << std::endl;
    // give tools to Alice
    Alice->addTool(&myShovel);
    Alice->addTool(&myHammer);

    // Bob takes hammer from Alice
    Bob->addTool(&myHammer);

    std::cout << "\n=== TESTING ASSOCIATION (Workshop) ===" << std::endl;
    Workshop.sign_up(Alice);
    Workshop.sign_up(Bob);

    Workshop.executeWorkDay();

    {
        std::cout << std::endl
                  << "--- Scoped worker auto-leaves workshops on destruction ---"
                  << std::endl;
        Shovel anyShovel("anyShovel");
        Worker Chris("Chris");
        Chris.addTool(&anyShovel);
        Workshop.sign_up(&Chris);
        Workshop.executeWorkDay();
    }

    std::cout << "\n- Bob leaves the workshop, Alice still works -"
              << std::endl;
    Workshop.leave(Bob);
    Workshop.executeWorkDay();

    std::cout << "\n=== Bob dies, the hammer still can be used ==="
              << std::endl;
    delete Bob;
    myHammer.use();
    myHammer.use();
    myHammer.use();

    std::cout << "\n=== Alice takes hammer and works ===" << std::endl;
    Alice->addTool(&myHammer);
    Workshop.executeWorkDay();

    std::cout << "\n=== Alice dies, all tools still can be used, Workshop "
                 "still works ==="
              << std::endl;
    delete Alice;
    myHammer.use();
    myShovel.use();
    Workshop.executeWorkDay();
}