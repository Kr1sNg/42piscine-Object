// .tpp file is an extension of the .hpp file so it doesn't need any #ifndef

template <typename ToolType> Workshop<ToolType>::Workshop(void)
{
}

template <typename ToolType>
Workshop<ToolType>::Workshop(const std::string &name) : name(name)
{
    std::cout << name << ": [Workshop] Constructor called." << std::endl;
}

template <typename ToolType> Workshop<ToolType>::~Workshop()
{
    while (!workers.empty())
    {
        workers.back()->removeWorkshop(this);
        workers.pop_back();
    }
    std::cout << name << ": [Workshop] Destructor called." << std::endl;
}

template <typename ToolType>
Workshop<ToolType>::Workshop(Workshop const &src)
    : name(src.name), workers(src.workers)
{
    std::cout << name << ": [Workshop] Copy constructor called." << std::endl;
}

template <typename ToolType>
Workshop<ToolType> &Workshop<ToolType>::operator=(Workshop const &rhs)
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

template <typename ToolType> void Workshop<ToolType>::sign_up(Worker *w)
{
    if (!w)
        return;
    if (!hasRequiredTool(w))
    {
        std::cout
            << name
            << ": [Workshop] sign-ip FAILED: Worker is missing required tool!"
            << std::endl;
        return;
    }
    if (std::find(workers.begin(), workers.end(), w) == workers.end())
    {
        workers.push_back(w);
        w->addWorkshop(this);
        std::cout << name
                  << ": [Workshop] New worker signed up to this workshop."
                  << std::endl;
    }
}

template <typename ToolType> void Workshop<ToolType>::leave(Worker *w)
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

template <typename ToolType> void Workshop<ToolType>::executeWorkDay(void)
{
    std::cout << name << ": [Workshop] Executing Work Day..." << std::endl;
    for (size_t i = 0; i < workers.size(); i++)
        if (workers[i])
            workers[i]->work(*this);
    std::cout << name << ": [Workshop] Work Day finished!" << std::endl;
}

template <typename ToolType>
bool Workshop<ToolType>::hasRequiredTool(Worker *w) const
{
    if (!w)
        return false;
    return (w->getTool<ToolType>() != NULL);
}
