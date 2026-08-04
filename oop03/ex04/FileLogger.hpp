#ifndef FILELOGGER_HPP
#define FILELOGGER_HPP

#include "ILogger.hpp"
#include <fstream>

class FileLogger : public ILogger
{
  private:
    std::ofstream _file;

    FileLogger(void);
    FileLogger(FileLogger const &src);
    FileLogger &operator=(FileLogger const &rhs);

  public:
    FileLogger(const std::string &filename)
    {
        _file.open(filename.c_str(), std::ios::app);
    };
    ~FileLogger()
    {
        if (_file.is_open())
            _file.close();
    };

    void write(std::string msg)
    {
        if (_file.is_open())
            _file << msg << std::endl;
    };
};

#endif // FILELOGGER_HPP
