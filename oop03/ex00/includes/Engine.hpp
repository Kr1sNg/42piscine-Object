#ifndef ENGINE_HPP
#define ENGINE_HPP

#include <iostream>

class Engine
{
  private:
    Engine(Engine const &src);
    Engine &operator=(Engine const &rhs);

  public:
    Engine(void);
    ~Engine();

    void start();
    void stop();
    void accelerate(int speed);
};

#endif // ENGINE_HPP
