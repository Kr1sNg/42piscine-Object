#include "../includes/Hammer.hpp"
#include "../includes/Shovel.hpp"
#include "../includes/Tool.hpp"
#include "../includes/Worker.hpp"
#include "../includes/Workshop.hpp"

int main(void)
{
    std::cout << "\n=== CREATING OBJECTS ===" << std::endl;
    Shovel myShovel;
    Hammer myHammer;

    Worker *Alice = new Worker();
    Worker *Bob = new Worker();

    Workshop Smic2026;

    std::cout << "\n=== TESTING AGGREGATION (Tools) ===" << std::endl;
    // give tools to Alice
    Alice->addTool(&myShovel);
    Alice->addTool(&myHammer);

    // Bob takes hammer from Alice
    Bob->addTool(&myHammer);

    std::cout << "\n=== TESTING ASSOCIATION (Workshop) ===" << std::endl;
    Smic2026.sign_up(Alice);
    Smic2026.sign_up(Bob);

    Smic2026.executeWorkDay();

    std::cout << "\n- Bob leaves the workshop, Alice still works -" << std::endl;
    Smic2026.leave(Bob);
    Smic2026.executeWorkDay();

    std::cout << "\n=== Bob dies, the hammer still can be used ==="
              << std::endl;
    delete Bob;

    myHammer.use();

    std::cout << "\n=== Alice dies, all tools still can be used, Workshop "
                 "still works ==="
              << std::endl;
    delete Alice;
    myHammer.use();
    myShovel.use();
    Smic2026.executeWorkDay();
}