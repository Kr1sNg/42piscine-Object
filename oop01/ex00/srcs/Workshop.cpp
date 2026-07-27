#include "../includes/Workshop.hpp"
#include "../includes/Worker.hpp"

Workshop::Workshop(void)
{
    std::cout << "[Workshop] Constructor called." << std::endl;
}

Workshop::~Workshop()
{
    std::cout << "[Workshop] Destructor called." << std::endl;
}

Workshop::Workshop(Workshop const &src) : workers(src.workers)
{
    std::cout << "[Workshop] Copy constructor called." << std::endl;
}

Workshop &Workshop::operator=(Workshop const &rhs)
{
    std::cout << "[Workshop] Assignment operator '=' called." << std::endl;
    if (this != &rhs)
    {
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
        std::cout << "[Workshop] New worker signed up to this workshop."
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
        std::cout << "[Workshop] A worker left." << std::endl;
    }
}

void Workshop::executeWorkDay(void)
{
    std::cout << "[Workshop] Executing Work Day..." << std::endl;
    for (size_t i = 0; i < workers.size(); i++)
        if (workers[i])
            workers[i]->work(*this);
    std::cout << "[Workshop] Work Day finished!" << std::endl;
}