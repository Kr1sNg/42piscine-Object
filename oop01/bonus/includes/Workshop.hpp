#ifndef WORKSHOP_HPP
#define WORKSHOP_HPP

#include "IWorkshop.hpp"

#include <algorithm>
#include <iostream>
#include <vector>

class Worker;

template <typename ToolType>
class Workshop: public IWorkshop
{
  private:
    std::string name;
    std::vector<Worker *> workers;

    Workshop(void);

  public:
    Workshop(const std::string &name);
    ~Workshop();
    Workshop(Workshop const &src);
    Workshop &operator=(Workshop const &rhs);

    void sign_up(Worker *w);
    void leave(Worker *w);
    void executeWorkDay(void);

    bool hasRequiredTool(Worker *w) const;
};

// as it's an extension of .hpp file so it should be after declaration
#include "../templates/Workshop.tpp"

#endif // WORKSHOP_HPP
