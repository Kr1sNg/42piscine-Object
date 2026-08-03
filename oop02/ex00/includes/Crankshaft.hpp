// The structure Crankshaft is a class containing a pointer to a Transmission
// object and a method `void receiveForce(float p_volume);` which receives a
// force in a given volume.

#ifndef CRANKSHAFT_HPP
#define CRANKSHAFT_HPP

class Transmission;

class Crankshaft
{
  private:
    Transmission *_transmission;

  public:
    void receiveForce(float p_volume);
};

#endif // CRANKSHAFT_HPP
