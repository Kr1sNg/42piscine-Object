// The structure ExplosionChamber is a class containing a pointer to a
// Crankshaft object and a method `void fill(float p_volume);` which fills the
// chamber with a given volume.

#ifndef EXPLOSIONCHAMBER_HPP
#define EXPLOSIONCHAMBER_HPP

class Crankshaft;

class ExplosionChamber
{
  private:
    Crankshaft *_crankshaft;

  public:
    void fill(float p_volume);
};

#endif // EXPLOSIONCHAMBER_HPP
