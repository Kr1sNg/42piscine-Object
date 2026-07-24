#ifndef WORKER_HPP
#define WORKER_HPP

#include "Shovel.hpp"
#include "Tool.hpp"
#include "Workshop.hpp"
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
    Position coordonnee;               // Composition
    Statistic stat;                    // Composition
    std::vector<Tool *> tools;         // Aggregation
    std::vector<Workshop *> workshops; // Association

  public:
    Worker(void);
    ~Worker();
    Worker(Worker const &src);
    Worker &operator=(Worker const &rhs);

    void addTool(Tool *tool);
    void removeTool(Tool *tool);

    void work(
        Workshop &workshop); // `&` emphasize that that workshop is existed
    void addWorkshop(Workshop *workshop);
    void removeWorkshop(Workshop *workshop);
};

#endif // WORKER_HPP
