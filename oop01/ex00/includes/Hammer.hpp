#include "Tool.hpp"

class Hammer : public Tool
{
  public:
    Hammer(void);
    Hammer(/* args */);
    ~Hammer();
    Hammer(Hammer const &src);
    Hammer &operator=(Hammer const &rhs);

    void use(void); // indicates what tool it is
};