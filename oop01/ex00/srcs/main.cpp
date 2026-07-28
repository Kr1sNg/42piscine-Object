#include "../includes/Hammer.hpp"
#include "../includes/Shovel.hpp"
#include "../includes/Tool.hpp"
#include "../includes/Worker.hpp"
#include "../includes/Workshop.hpp"

int main(void)
{
    std::cout << "\n=== CREATING OBJECTS ===" << std::endl;

    // INHERITANCE: Creating child objects (Shovel, Hammer) that act as Tools
    Shovel myShovel("Golden Shovel");
    Hammer myHammer("Thor's Hammer");

    // COMPOSITION: Alice and Bob are born. 
    // Deep inside their memory, their 'Position' and 'Statistic' are created 
    // directly alongside them. They cannot exist without these attributes.
    Worker *Alice = new Worker("Alice");
    Worker *Bob = new Worker("Bob");

    // ASSOCIATION: The Workshop exists completely independently of the Workers.
    Workshop townWorkshop("Town Workshop");

    std::cout << "\n=== TESTING AGGREGATION (Tools) ===" << std::endl;
    std::cout << "- Alice finds the tools and takes everything. -" << std::endl;
    Alice->addTool(&myShovel);
    Alice->addTool(&myHammer);

    std::cout << "\n- Bob arrives empty-handed and steals the Thor's Hammer from Alice! -" << std::endl;
    // Testing the stealing mechanism: Hammer should leave Alice's inventory and join Bob's
    Bob->addTool(&myHammer);

    std::cout << "\n=== TESTING ASSOCIATION (Workshop) ===" << std::endl;
    std::cout << "- Alice and Bob sign a contract with the Town Workshop. -" << std::endl;
    townWorkshop.sign_up(Alice);
    townWorkshop.sign_up(Bob);

    std::cout << "\n- Work begins! -" << std::endl;
    // Alice should only use the Shovel. Bob should only use the Hammer.
    townWorkshop.executeWorkDay();


    std::cout << "\n=== TESTING Scope & RAII (life cycle of a resource) ===" << std::endl;
    {
        std::cout << "- A wanderer named Chris enters town... -" << std::endl;
        Shovel rustyShovel("Rusty Shovel");
        Worker Chris("Chris");
        
        Chris.addTool(&rustyShovel);
        townWorkshop.sign_up(&Chris);

        std::cout << "\n- Everyone works together for one day: -" << std::endl;
        townWorkshop.executeWorkDay();
        
        std::cout << "\n- Night falls. Chris packs his bags and leaves town forever. -" << std::endl;
        // As we hit the closing brace, Chris and his rustyShovel are destroyed.
        // Chris's destructor must safely remove him from the townWorkshop!
    }

    std::cout << "\n- A new day dawns. Chris is gone, but the workshop remains. -" << std::endl;
    townWorkshop.executeWorkDay();

    std::cout << "\n=== TESTING AGGREGATION ===" << std::endl;
    std::cout << "- Bob gets tired and quits his job at the workshop. -" << std::endl;
    townWorkshop.leave(Bob);
    std::cout << "\n- Alice works alone -" << std::endl;
    townWorkshop.executeWorkDay();

    std::cout << "\n- Bob has an accident at home and dies! -" << std::endl;
    delete Bob; // Bob's composition components (Stats, Position) die with him.

    std::cout << "\n- But the Thor's Hammer survived! (Proving Aggregation) -" << std::endl;
    myHammer.use();
    myHammer.use();

    std::cout << "\n=== FINAL & CLEANUP ===" << std::endl;
    std::cout << "- Alice picks up Bob's fallen hammer to honor his memory. -" << std::endl;
    Alice->addTool(&myHammer);
    townWorkshop.executeWorkDay();

    std::cout << "\n- Alice grows old and passes away. -" << std::endl;
    delete Alice; // Alice is destroyed. She safely removes herself from the workshop.

    std::cout << "\n- The town is empty. But the legacy remains. -" << std::endl;
    std::cout << "- The tools are still on the ground: -" << std::endl;
    myHammer.use();
    myShovel.use();
    
    std::cout << "\n- The workshop is still open, waiting for new workers: -" << std::endl;
    townWorkshop.executeWorkDay(); // Should run safely, doing nothing, because the list is empty.

    std::cout << "\n- The town is finally abandoned. (End of program) -" << std::endl;
    return 0;
}