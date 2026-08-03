// The structure Motor is a class containing objects of type Injector,
// ExplosionChamber and Crankshaft. It has a method
// `void connectToTransmission(Transmission* p_transmission);` which connects
// the motor to a given transmission.

#ifndef MOTOR_HPP
#define MOTOR_HPP

#include "Crankshaft.hpp"
#include "ExplosionChamber.hpp"
#include "Injector.hpp"

class Motor
{
  private:
    Injector _injector;
    ExplosionChamber _explosionChamber;
    Crankshaft _crankshaft;

  public:
    void connectToTransmission(Transmission *p_transmission);
};

#endif // MOTOR_HPP
