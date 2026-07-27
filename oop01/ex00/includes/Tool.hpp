#ifndef TOOL_HPP
#define TOOL_HPP

#include <iostream>

class Worker;

// abstract class
class Tool
{
  protected: // Shovel and Hammer can use freely
    int numberOfUses;
    Worker *user;

  public:
    Tool(void);
    virtual ~Tool();
    Tool(Tool const &src);
    Tool &operator=(Tool const &rhs);

    virtual void use(void) = 0;

    // handle who is using
    Worker *getUser(void) const;
    void setUser(Worker *newUser);
};

#endif // TOOL_HPP
