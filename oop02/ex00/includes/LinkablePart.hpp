#ifndef LINKABLEPART_HPP
#define LINKABLEPART_HPP

class LinkablePart
{
    public:
        virtual ~LinkablePart();

        virtual void execute(float p_pression) = 0;
};

#endif // LINKABLEPART_HPP
