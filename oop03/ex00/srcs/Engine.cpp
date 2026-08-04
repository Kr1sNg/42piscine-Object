#include "../includes/Engine.hpp"

Engine::Engine(void)
{
}

Engine::~Engine()
{
}

void Engine::start()
{
    std::cout << "Engine starts." << std::endl;
}

void Engine::stop()
{
    std::cout << "Engine stops." << std::endl;
}

void Engine::accelerate(int speed)
{
    std::cout << "Accelerating by " << speed << " km/h." << std::endl;
}