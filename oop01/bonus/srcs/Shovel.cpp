#include "../includes/Shovel.hpp"

Shovel::Shovel(void) : Tool()
{
}

Shovel::Shovel(const std::string &name) : Tool(name)
{
    std::cout << name << ": [Shovel] Constructor called." << std::endl;
}

Shovel::~Shovel()
{
    std::cout << name << ": [Shovel] Destructor called." << std::endl;
}

Shovel::Shovel(Shovel const &src) : Tool(src)
{
    std::cout << name << ": [Shovel] Copy constructor called." << std::endl;
}

Shovel &Shovel::operator=(Shovel const &rhs)
{
    std::cout << name << ": [Shovel] Assignment operator '=' called."
              << std::endl;
    if (this != &rhs)
    {
        Tool::operator=(rhs);
    }
    return (*this);
}

void Shovel::use(void)
{
    this->numberOfUses++;
    std::cout << name << ": [Shovel] Using shovel (Uses: " << this->numberOfUses
              << ")" << std::endl;
}