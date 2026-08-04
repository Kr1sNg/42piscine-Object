#ifndef CONSTHEADER_HPP
#define CONSTHEADER_HPP

#include "IHeader.hpp"

class ConstHeader : public IHeader
{
  private:
    std::string _constStr;

    ConstHeader(void);
    ConstHeader(ConstHeader const &src);
    ConstHeader &operator=(ConstHeader const &rhs);

  public:
    ConstHeader(const std::string &s) : _constStr(s) {};
    ~ConstHeader() {};

    std::string getHeader() const
    {
        return (_constStr);
    };
};

#endif // CONSTHEADER_HPP
