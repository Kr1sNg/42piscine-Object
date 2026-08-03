// The structure Pedal is a class containing a pointer to a LinkablePart object
// and two methods: `void setTarget(LinkablePart* p_part);` which sets the
// target of the pedal to a given part, and `void use(float p_pression);` which
// uses the pedal with a given pressure.

#ifndef PEDAL_HPP
#define PEDAL_HPP

class LinkablePart;

class Pedal
{
  private:
    LinkablePart *_linkablePart;

  public:
    void setTarget(LinkablePart *p_part);
    void use(float p_pression);
};

#endif // PEDAL_HPP
