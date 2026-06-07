#pragma once
#include <string>
#include <vector>

// A chaining calculator that stores a running result and logs the last 10 operations.
class Calculator
{
private:
    double currentResult;
    std::vector<std::string> history;

    // Adds an entry to the history log, removing the oldest if the log exceeds 10 entries.
    void logEntry(const std::string& entry);

public:
    Calculator();

    void add(double value);
    void subtract(double value);
    void multiply(double value);
    void divide(double value);

    // Resets currentResult to value (default 0) and clears the history log.
    void clear(double value = 0);

    // Prints the last 10 operations, or a message if history is empty.
    void printHistory() const;

    double getResult() const;
};
