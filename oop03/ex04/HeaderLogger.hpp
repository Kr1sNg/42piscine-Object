#ifndef HEADERLOGGER_HPP
#define HEADERLOGGER_HPP

#include "IHeader.hpp"
#include "ILogger.hpp"

class HeaderLogger : public ILogger
{
  private:
    ILogger *_targetLogger;
    IHeader *_header;

    HeaderLogger(void);
    HeaderLogger(HeaderLogger const &src);
    HeaderLogger &operator=(HeaderLogger const &rhs);

  public:
    HeaderLogger(ILogger *l, IHeader *h) : _targetLogger(l), _header(h) {};
    ~HeaderLogger() {};

    void write(std::string msg)
    {
        _targetLogger->write(_header->getHeader() + msg);
    };
};

#endif // HEADERLOGGER_HPP
