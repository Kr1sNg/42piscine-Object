// The structure SteerWheel is a class containing a pointer to a DAE object and
// method(s) `void turn(float p_angle);` which takes a float as input.

#ifndef STEERWHEEL_HPP
#define STEERWHEEL_HPP

class DAE;

class SteerWheel
{
  private:
    DAE *_dae;

  public:
    void turn(float p_angle);
};

#endif // STEERWHEEL_HPP
