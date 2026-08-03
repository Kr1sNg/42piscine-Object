#ifndef GEARLEVER_HPP
#define GEARLEVER_HPP

#include "Singleton.hpp"
#include "vector"

class Gear;

class GearLever : public Singleton<GearLever>
{
    // Grant Singleton base class access to private constructor
    friend class Singleton<GearLever>;

  private:
    std::vector<Gear> _gears;
    int _level;

  public:
    void change();
    Gear *activeGear();
};

#endif // GEARLEVER_HPP
