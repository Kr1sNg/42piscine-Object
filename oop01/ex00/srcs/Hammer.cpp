#include "../includes/Hammer.hpp"

Hammer::Hammer(void) : Tool()
{
    std::cout << "[Hammer] Constructor called." << std::endl;
}

Hammer::~Hammer()
{
    std::cout << "[Hammer] Destructor called." << std::endl;
}

Hammer::Hammer(Hammer const &src) : Tool(src)
{
    std::cout << "[Hammer] Copy constructor called." << std::endl;
}

Hammer &Hammer::operator=(Hammer const &rhs)
{
    std::cout << "[Hammer] Assignment operator '=' called." << std::endl;
    if (this != &rhs)
    {
        Tool::operator=(rhs);
    }
    return (*this);
}

void Hammer::use(void)
{
    this->numberOfUses++;
    std::cout << "[Hammer] Using hammer (Uses: " << this->numberOfUses << ")"
              << std::endl;
}