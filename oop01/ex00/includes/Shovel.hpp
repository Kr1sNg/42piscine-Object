#include "Tool.hpp"

class Shovel : public Tool
{
  public:
    Shovel(void);
    Shovel(/* args */);
    ~Shovel();
    Shovel(Shovel const &src);
    Shovel &operator=(Shovel const &rhs);

    void use(void);
};