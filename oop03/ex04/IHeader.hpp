#ifndef IHEADER_HPP
#define IHEADER_HPP

#include <string>

class IHeader
{
  public:
    virtual ~IHeader() {};
    virtual std::string getHeader() const = 0;
};

#endif // IHEADER_HPP
