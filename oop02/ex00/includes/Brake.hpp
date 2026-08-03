// The structure Brake is a class containing a pointer to a Wheel object and
// method(s) `void execute(float p_force)` and
// `void attackWheel(Wheel* p_wheel)` which take a float and a pointer to a
// Wheel object as inputs, respectively.

#ifndef BRAKE_HPP
#define BRAKE_HPP

class Wheel;

class Brake
{
  private:
    Wheel *_wheel;

  public:
    void execute(float p_force);
    void attackWheel(Wheel *p_wheel);
};

#endif // BRAKE_HPP
