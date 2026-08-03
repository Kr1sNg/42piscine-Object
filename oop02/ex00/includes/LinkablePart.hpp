// The structure LinkablePart is a virtual classes, requiering to implement a
// method void execute(float p_pression) to be instancied.

#ifndef LINKABLEPART_HPP
#define LINKABLEPART_HPP

class LinkablePart
{
  public:
    virtual ~LinkablePart();

    virtual void execute(float p_pression) = 0;
};

#endif // LINKABLEPART_HPP
