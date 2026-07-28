#ifndef WORKER_HPP
#define WORKER_HPP

#include "Tool.hpp"
#include "Workshop.hpp"
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

//  The worker must have the Position and Statistic as "composition".
//  Composition is a "strict" whole-part relationship where the parts cannot
//  exist independently of the whole.
//  If the Worker (the whole) is destroyed, its Position and Statistic (the
//  parts) must be destroyed immediately with it. They share the exact same
//  lifespan.

struct Position
{
    int x;
    int y;
    int z;
};

struct Statistic
{
    int level;
    int exp;
};

class Worker
{
  private:
    std::string name;
    Position coordonnee;               // Composition
    Statistic stat;                    // Composition
    std::vector<Tool *> tools;         // Aggregation
    std::vector<Workshop *> workshops; // Association

    Worker(void);

  public:
    Worker(const std::string &name);
    ~Worker();
    Worker(Worker const &src);
    Worker &operator=(Worker const &rhs);

    void printStatus(void);

    void addTool(Tool *t);
    void removeTool(Tool *t);

    // `&` emphasizes that this ws is existed
    void work(Workshop &ws);

    void addWorkshop(Workshop *workshop);
    void removeWorkshop(Workshop *workshop);

    template <typename ToolType> ToolType *getTool(void) const;
};

template <typename ToolType>  // apply for all ToolType (Hammer, Shovel...)
ToolType *Worker::getTool() const
{
    for (size_t i = 0; i < tools.size(); i++)
    {
        ToolType *specificTool = dynamic_cast<ToolType *>(tools[i]);
        if (specificTool)
            return specificTool;
    }
    return NULL;
}

#endif // WORKER_HPP
