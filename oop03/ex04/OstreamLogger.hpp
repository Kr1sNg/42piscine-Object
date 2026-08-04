#ifndef OSTREAMLOGGER_HPP
#define OSTREAMLOGGER_HPP

#include "ILogger.hpp"
#include <ostream>

class OstreamLogger : public ILogger
{
  private:
    std::ostream &_os;

    OstreamLogger(void);
    OstreamLogger(OstreamLogger const &src);
    OstreamLogger &operator=(OstreamLogger const &rhs);

  public:
    OstreamLogger(std::ostream &os) : _os(os) {};
    ~OstreamLogger() {};

    void write(std::string msg)
    {
        _os << msg << std::endl;
    };
};

#endif // OSTREAMLOGGER_HPP
