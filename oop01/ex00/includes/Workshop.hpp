#ifndef WORKSHOP_HPP
#define WORKSHOP_HPP

#include <algorithm>
#include <iostream>
#include <vector>

class Worker;

class Workshop
{
  private:
    std::vector<Worker *> workers;

  public:
    Workshop(void);
    ~Workshop();
    Workshop(Workshop const &src);
    Workshop &operator=(Workshop const &rhs);

    void sign_up(Worker *w);
    void leave(Worker *w);

    void executeWorkDay(void);
};

#endif // WORKSHOP_HPP
