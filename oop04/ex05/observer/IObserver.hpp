#ifndef IOBSERVER_HPP
#define IOBSERVER_HPP

#include "../enums.hpp"

class IObserver
{
  public:
    virtual ~IObserver() {};

    virtual void notify(Event event) = 0;
};

#endif // IOBSERVER_HPP
