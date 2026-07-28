#include "../includes/Tool.hpp"

Tool::Tool(void) : name("Default"), numberOfUses(0), user(NULL)
{
    std::cout << name << ": [Tool] Default Constructor called." << std::endl;
}

Tool::Tool(const std::string &name) : name(name), numberOfUses(0), user(NULL)
{
    std::cout << name << ": [Tool] Constructor called." << std::endl;
}

Tool::~Tool()
{
    std::cout << name << ": [Tool] Destructor called." << std::endl;
}

Tool::Tool(Tool const &src)
    : name(src.name), numberOfUses(src.numberOfUses), user(src.user)
{
    std::cout << name << ": [Tool] Copy constructor called." << std::endl;
}

Tool &Tool::operator=(Tool const &rhs)
{
    std::cout << name << ": [Tool] Assignment operator '=' called."
              << std::endl;
    if (this != &rhs)
    {
        name = rhs.name;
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
