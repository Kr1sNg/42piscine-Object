#ifndef WORKER_HPP
#define WORKER_HPP

#include "Tool.hpp"

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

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

// declare the interface of workshop, so Worker can use any IWorkshop
class IWorkshop;

class Worker
{
  private:
    std::string name;
    Position coordonnee;       // Composition
    Statistic stat;            // Composition
    std::vector<Tool *> tools; // Aggregation

    std::vector<IWorkshop *> workshops; // Association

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
    void work(IWorkshop &ws);
    void addWorkshop(IWorkshop *workshop);
    void removeWorkshop(IWorkshop *workshop);

    template <typename ToolType> ToolType *getTool(void) const;
};

// Bonus 1
template <typename ToolType> // apply for all ToolType (Hammer, Shovel...)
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
