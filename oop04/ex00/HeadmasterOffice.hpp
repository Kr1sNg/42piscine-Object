#ifndef HEADMASTEROFFICE_HPP
#define HEADMASTEROFFICE_HPP

#include "Room.hpp"

class HeadmasterOffice : public Room
{
    private:
        /* data */

    public:
        HeadmasterOffice(void);
        ~HeadmasterOffice();
        HeadmasterOffice(HeadmasterOffice const &src);
        HeadmasterOffice	&operator=(HeadmasterOffice const &rhs);

};

#endif // HEADMASTEROFFICE_HPP
