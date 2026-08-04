// [D] high-level modules should not depend on low-level modules; both should
// depend on abstractions (interfaces).

#include "ConstHeader.hpp"
#include "DateHeader.hpp"
#include "FileLogger.hpp"
#include "HeaderLogger.hpp"
#include "OstreamLogger.hpp"
#include <iostream>
#include <vector>

int main(void)
{
    // Base Logger
    OstreamLogger consoleLogger(std::cout);
    FileLogger fileLogger("output.log");

    // Header
    ConstHeader warningHeader("[WARNING] ");
    DateHeader dateHeader;

    // Logger with Header
    HeaderLogger consoleWarningLogger(&consoleLogger, &warningHeader);
    HeaderLogger fileDateLogger(&fileLogger, &dateHeader);

    // test with std::vector<ILogger*>
    std::vector<ILogger *> loggers;
    loggers.push_back(&consoleLogger);
    loggers.push_back(&consoleWarningLogger);
    loggers.push_back(&fileLogger);
    loggers.push_back(&fileDateLogger);

    // create list of strings to log
    std::vector<std::string> messages;
    messages.push_back("System booting up...");
    messages.push_back("Loading configuration.");
    messages.push_back("Ready to process data.");

    std::cout << "--- Starting Logging Process ---" << std::endl;
    for (size_t i = 0; i < messages.size(); ++i)
    {
        for (size_t j = 0; j < loggers.size(); ++j)
        {
            loggers[j]->write(messages[i]);
        }
    }

    std::cout << "--- Logging Process Complete ---" << std::endl;
    std::cout << "Check 'output.log' for file results." << std::endl;

    return (0);
}