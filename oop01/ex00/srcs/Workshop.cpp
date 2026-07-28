#include "../includes/Workshop.hpp"
#include "../includes/Worker.hpp"

Workshop::Workshop(void)
{
}

Workshop::Workshop(const std::string &name) : name(name)
{
    std::cout << name << ": [Workshop] Constructor called." << std::endl;
}

Workshop::~Workshop()
{
    while (!workers.empty())
    {
        workers.back()->removeWorkshop(this);
        workers.pop_back();
    }
    std::cout << name << ": [Workshop] Destructor called." << std::endl;
}

Workshop::Workshop(Workshop const &src) : name(src.name), workers(src.workers)
{
    std::cout << name << ": [Workshop] Copy constructor called." << std::endl;
}

Workshop &Workshop::operator=(Workshop const &rhs)
{
    std::cout << name << ": [Workshop] Assignment operator '=' called."
              << std::endl;
    if (this != &rhs)
    {
        name = rhs.name;
        workers = rhs.workers;
    }
    return (*this);
}

void Workshop::sign_up(Worker *w)
{
    if (!w)
        return;
    if (std::find(workers.begin(), workers.end(), w) == workers.end())
    {
        workers.push_back(w);
        w->addWorkshop(this);
        std::cout << name
                  << ": [Workshop] New worker signed up to this workshop."
                  << std::endl;
    }
}

void Workshop::leave(Worker *w)
{
    if (!w)
        return;
    std::vector<Worker *>::iterator it =
        std::find(workers.begin(), workers.end(), w);
    if (it != workers.end())
    {
        workers.erase(it);
        w->removeWorkshop(this);
        std::cout << name << ": [Workshop] A worker left." << std::endl;
    }
}

void Workshop::executeWorkDay(void)
{
    std::cout << name << ": [Workshop] Executing Work Day..." << std::endl;
    for (size_t i = 0; i < workers.size(); i++)
        if (workers[i])
            workers[i]->work(*this);
    std::cout << name << ": [Workshop] Work Day finished!" << std::endl;
}