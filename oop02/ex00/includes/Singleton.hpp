#ifndef SINGLETON_HPP
#define SINGLETON_HPP

#include "ISingleton.hpp"

template <typename T> class Singleton : public ISingleton
{
  public:
    virtual ~Singleton();
};

#endif // SINGLETON_HPP
