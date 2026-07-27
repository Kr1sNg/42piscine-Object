#include "../includes/Tool.hpp"

Tool::Tool(void) : numberOfUses(0), user(NULL)
{
    std::cout << "[Tool] Constructor called." << std::endl;
}

Tool::~Tool()
{
    std::cout << "[Tool] Destructor called." << std::endl;
}

Tool::Tool(Tool const &src) : numberOfUses(src.numberOfUses), user(src.user)
{
    std::cout << "[Tool] Copy constructor called." << std::endl;
}

Tool &Tool::operator=(Tool const &rhs)
{
    std::cout << "[Tool] Assignment operator '=' called." << std::endl;
    if (this != &rhs)
    {
        numberOfUses = rhs.numberOfUses;
        user = rhs.user;
    }
    return (*this);
}

Worker *Tool::getUser(void) const
{
    return user;
}

void Tool::setUser(Worker *newUser)
{
    // newUser = NULL means nobody uses this tool
    user = newUser;
}
