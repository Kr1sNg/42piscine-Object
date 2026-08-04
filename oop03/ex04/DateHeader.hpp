#ifndef DATEHEADER_HPP
#define DATEHEADER_HPP

#include "IHeader.hpp"
#include <ctime>

class DateHeader : public IHeader
{
  private:
    DateHeader(DateHeader const &src);
    DateHeader &operator=(DateHeader const &rhs);

  public:
    DateHeader(void) {};
    ~DateHeader() {};

    std::string getHeader() const
    {
        std::time_t rawtime = std::time(NULL);
        std::tm *timeinfo = std::localtime(&rawtime);

        char buffer[80];
        std::strftime(buffer, sizeof(buffer), "[%Y-%m-%d %H:%M:%S] ", timeinfo);

        return buffer;
    };
};

#endif // DATEHEADER_HPP
