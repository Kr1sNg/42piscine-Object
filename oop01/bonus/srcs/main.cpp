#include "../includes/Hammer.hpp"
#include "../includes/Shovel.hpp"
#include "../includes/Tool.hpp"
#include "../includes/Worker.hpp"
#include "../includes/Workshop.hpp"

int main(void)
{
    std::cout << "\n=== CREATING OBJECTS ===" << std::endl;
    Shovel myShovel("Golden Shovel");
    Hammer myHammer("Thor's Hammer");

    Worker Alice("Alice");
    Worker Bob("Bob");

    Workshop<Shovel> digSite("Dig Site");

    std::cout << "\n=== BONUS: STRICT WORKSHOP REQUIREMENTS ===" << std::endl;
    std::cout << "Alice tries to join the Dig Site (has no tools):"
              << std::endl;
    digSite.sign_up(&Alice); // Should fail
    digSite.executeWorkDay(); // should have nothing

    std::cout << "\nAlice takes the Thor's Hammer and tries again:" << std::endl;
    Alice.addTool(&myHammer);
    digSite.sign_up(&Alice); // Should fail
    digSite.executeWorkDay(); // should have nothing
    
    std::cout << "\nAlice equips the Golden Shovel and tries again:" << std::endl;
    Alice.addTool(&myShovel);
    digSite.sign_up(&Alice); // Should succeed
    digSite.executeWorkDay(); // Alice digs

    std::cout << "\n=== BONUS: AUTO-RELEASE ON TOOL LOSS ===" << std::endl;
    std::cout << "Bob steals Alice's Golden Shovel." << std::endl;
    std::cout << "Because Alice loses her Shovel, she should be auto-kicked from Dig Site!" << std::endl;
    
    Bob.addTool(&myShovel);
    digSite.executeWorkDay(); // should have nothing, because worker Alice is gone!

    std::cout << "\n=== FINAL CLEANUP ===" << std::endl;
    return 0;
}