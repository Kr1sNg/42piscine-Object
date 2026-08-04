#ifndef ENGINE_HPP
#define ENGINE_HPP

#include <iostream>

class Engine
{
  private:
    Engine(Engine const &src);
    Engine &operator=(Engine const &rhs);

  public:
    Engine(void) {};
    ~Engine() {};

    void start()
    {
        std::cout << "Engine starts." << std::endl;
    };
    void stop()
    {
        std::cout << "Engine stops." << std::endl;
    };
    void accelerate(int speed)
    {
        std::cout << "Accelerating by " << speed << " km/h." << std::endl;
    };
};

#endif // ENGINE_HPP
