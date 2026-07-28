#include "../includes/Worker.hpp"
#include "../includes/IWorkshop.hpp"

Worker::Worker(void)
{
}

Worker::Worker(const std::string &name) : name(name)
{
    coordonnee.x = 0;
    coordonnee.y = 0;
    coordonnee.z = 0;
    stat.level = 0;
    stat.exp = 0;
    std::cout << name << ": [Worker] Constructor called." << std::endl;
}

Worker::~Worker()
{
    // We donot delete tools and workshops as they are independent with workers
    while (!workshops.empty())
        workshops.back()->leave(this);
    while (!tools.empty())
        removeTool(tools.back());
    std::cout << name << ": [Worker] Destructor called." << std::endl;
}

Worker::Worker(Worker const &src)
    : name(src.name), coordonnee(src.coordonnee), stat(src.stat),
      tools(src.tools), workshops(src.workshops)
{
    std::cout << name << ": [Worker] Copy constructor called." << std::endl;
}

Worker &Worker::operator=(Worker const &rhs)
{
    std::cout << name << ": [Worker] Assignment operator '=' called."
              << std::endl;
    if (this != &rhs)
    {
        name = rhs.name;
        coordonnee = rhs.coordonnee;
        stat = rhs.stat;
        tools = rhs.tools;
        workshops = rhs.workshops;
    }
    return (*this);
}

void Worker::addTool(Tool *t)
{
    if (!t || t->getUser() == this)
        return;

    if (t->getUser() != NULL)
    {
        std::cout << name << ": [Worker] Stealing tool from previous worker!"
                  << std::endl;
        t->getUser()->removeTool(t);
    }
    t->setUser(this);
    this->tools.push_back(t);
    std::cout << name << ": [Worker] New tool added successfully." << std::endl;
}

void Worker::removeTool(Tool *t)
{
    std::vector<Tool *>::iterator it = std::find(tools.begin(), tools.end(), t);
    if (it != tools.end())
    {
        (*it)->setUser(NULL);
        tools.erase(it);
        std::cout << name << ": [Worker] A tool removed." << std::endl;

        // Bonus 3: Auto-release from workshop when loosing required tool
        std::vector<IWorkshop *> wsToLeave;
        for (size_t i = 0; i < workshops.size(); i++)
        {
            if (!workshops[i]->hasRequiredTool(this))
            {
                std::cout << name
                          << ": [Worker] Lost required tool! Must leave from "
                             "workshop!"
                          << std::endl;
                wsToLeave.push_back(workshops[i]);
            }
        }

        for (size_t i = 0; i < wsToLeave.size(); i++)
            wsToLeave[i]->leave(this);
    }
}

void Worker::work(IWorkshop &ws)
{
    std::vector<IWorkshop *>::const_iterator it =
        std::find(workshops.begin(), workshops.end(), &ws);
    if (it != workshops.end())
    {
        std::cout << name
                  << ": [Worker] Working at a workshop... Tired already!"
                  << std::endl;
        // Working by using all taken tools
        if (tools.empty())
        {
            std::cout << name
                      << ": [Worker] Cannot work because this worker did not "
                         "take any tool"
                      << std::endl;
            return;
        }
        for (size_t i = 0; i < tools.size(); i++)
        {
            tools[i]->use();
            stat.exp += 100;
            stat.level++;
            printStatus();
        }
    }
    else
        std::cout << name
                  << ": [Worker] Cannot work because this worker did not "
                     "register to this workshop"
                  << std::endl;
}

void Worker::addWorkshop(IWorkshop *ws)
{
    if (!ws)
        return;
    if (std::find(workshops.begin(), workshops.end(), ws) == workshops.end())
    {
        workshops.push_back(ws);
        std::cout << name << ": [Worker] New workshop is added." << std::endl;
    }
}

void Worker::removeWorkshop(IWorkshop *ws)
{
    if (!ws)
        return;
    std::vector<IWorkshop *>::iterator it =
        std::find(workshops.begin(), workshops.end(), ws);
    if (it != workshops.end())
    {
        workshops.erase(it);
        std::cout << name << ": [Worker] A workshop is removed." << std::endl;
    }
}

void Worker::printStatus(void)
{
    std::cout << name << ": [Worker] Status: exp [" << stat.exp
              << "] and level: [" << stat.level << "]." << std::endl;
}