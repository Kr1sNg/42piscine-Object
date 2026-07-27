#include "../includes/Shovel.hpp"

Shovel::Shovel(void) : Tool()
{
    std::cout << "[Shovel] Constructor called." << std::endl;
}

Shovel::~Shovel()
{
    std::cout << "[Shovel] Destructor called." << std::endl;
}

Shovel::Shovel(Shovel const &src) : Tool(src)
{
    std::cout << "[Shovel] Copy constructor called." << std::endl;
}

Shovel &Shovel::operator=(Shovel const &rhs)
{
    std::cout << "[Shovel] Assignment operator '=' called." << std::endl;
    if (this != &rhs)
    {
        Tool::operator=(rhs);
    }
    return (*this);
}

void Shovel::use(void)
{
    this->numberOfUses++;
    std::cout << "[Shovel] Using shovel (Uses: " << this->numberOfUses << ")"
              << std::endl;
}