#include "Bell.hpp"
#include "IObserver.hpp"

void Bell::ringBell() const
{
    for (size_t i = 0; i < _observers.size(); ++i)
        _observers[i]->notify(RingBell);
}