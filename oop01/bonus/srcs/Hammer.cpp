#include "../includes/Hammer.hpp"

Hammer::Hammer(void) : Tool()
{
}

Hammer::Hammer(const std::string &name) : Tool(name)
{
    std::cout << name << ": [Hammer] Constructor called." << std::endl;
}

Hammer::~Hammer()
{
    std::cout << name << ": [Hammer] Destructor called." << std::endl;
}

Hammer::Hammer(Hammer const &src) : Tool(src)
{
    std::cout << name << ": [Hammer] Copy constructor called." << std::endl;
}

Hammer &Hammer::operator=(Hammer const &rhs)
{
    std::cout << name << ": [Hammer] Assignment operator '=' called."
              << std::endl;
    if (this != &rhs)
    {
        Tool::operator=(rhs);
    }
    return (*this);
}

void Hammer::use(void)
{
    this->numberOfUses++;
    std::cout << name << ": [Hammer] Using hammer (Uses: " << this->numberOfUses
              << ")" << std::endl;
}