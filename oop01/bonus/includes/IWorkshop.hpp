// interface includes abstract class (base class)
// virtual method = 0

#ifndef IWORKSHOP_HPP
#define IWORKSHOP_HPP

class Worker;

class IWorkshop
{
  public:
    virtual ~IWorkshop() {};

    virtual void sign_up(Worker *w) = 0;
    virtual void leave(Worker *w) = 0;
    virtual void executeWorkDay(void) = 0;
    virtual bool hasRequiredTool(Worker *w) const = 0;
};

#endif // IWORKSHOP_HPP
