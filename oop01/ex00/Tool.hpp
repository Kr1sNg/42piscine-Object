// This is standard base class, abstract class, but not (yet) virtual class, and
// definitely not interface.
// With virtual method `use() = 0`, we cannot instantiate `Tool` directly.

#ifndef TOOL_HPP
#define TOOL_HPP

#include <iostream>
#include <string>

class Worker;

// abstract class
class Tool
{
  protected: // Shovel and Hammer can use freely
    std::string name;
    int numberOfUses;
    Worker *user;

    Tool(void);

  public:
    Tool(const std::string &name);
    virtual ~Tool();
    Tool(Tool const &src);
    Tool &operator=(Tool const &rhs);

    virtual void use(void) = 0;

    // handle who is using
    Worker *getUser(void) const;
    void setUser(Worker *newUser);
};

#endif // TOOL_HPP
