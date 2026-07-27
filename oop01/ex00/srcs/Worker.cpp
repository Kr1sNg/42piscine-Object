#include "../includes/Worker.hpp"

Worker::Worker(void)
{
    coordonnee.x = 0;
    coordonnee.y = 0;
    coordonnee.z = 0;
    stat.level = 0;
    stat.exp = 0;
    std::cout << "[Worker] Constructor called." << std::endl;
}

Worker::~Worker()
{
    // We donot delete tools and workshops as they are independent with workers
    while (!workshops.empty())
        workshops[0]->leave(this);
    std::cout << "[Worker] Destructor called." << std::endl;
}

Worker::Worker(Worker const &src)
    : coordonnee(src.coordonnee), stat(src.stat), tools(src.tools),
      workshops(src.workshops)
{
    std::cout << "[Worker] Copy constructor called." << std::endl;
}

Worker &Worker::operator=(Worker const &rhs)
{
    std::cout << "[Worker] Assignment operator '=' called." << std::endl;
    if (this != &rhs)
    {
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
        std::cout << "[Worker] Stealing tool from previous worker!"
                  << std::endl;
        t->getUser()->removeTool(t);
    }
    t->setUser(this);
    this->tools.push_back(t);
    std::cout << "[Worker] New tool added successfully." << std::endl;
}

void Worker::removeTool(Tool *t)
{
    std::vector<Tool *>::iterator it = std::find(tools.begin(), tools.end(), t);
    if (it != tools.end())
    {
        (*it)->setUser(NULL);
        tools.erase(it);
        std::cout << "[Worker] A tool removed." << std::endl;
    }
}

void Worker::work(Workshop &ws)
{
    std::vector<Workshop *>::const_iterator it =
        std::find(workshops.begin(), workshops.end(), &ws);
    if (it != workshops.end())
    {
        std::cout << "[Worker] Working at a workshop... Tired already!"
                  << std::endl;
        // Working by using all taken tools
        for (size_t i = 0; i < tools.size(); i++)
            tools[i]->use();
    }
    else
        std::cout << "[Worker] Cannot work because this worker did not "
                     "register to this workshop"
                  << std::endl;
}

void Worker::addWorkshop(Workshop *ws)
{
    if (!ws)
        return;
    if (std::find(workshops.begin(), workshops.end(), ws) == workshops.end())
    {
        workshops.push_back(ws);
        std::cout << "[Worker] New workshop is added." << std::endl;
    }
}

void Worker::removeWorkshop(Workshop *ws)
{
    if (!ws)
        return;
    std::vector<Workshop *>::iterator it =
        std::find(workshops.begin(), workshops.end(), ws);
    if (it != workshops.end())
    {
        workshops.erase(it);
        std::cout << "[Worker] A workshop is removed." << std::endl;
    }
}
