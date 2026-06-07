#include <iostream>
#include <string>
#include "Calculator.h"

Calculator::Calculator()
    : currentResult(0)
{
}

void Calculator::logEntry(const std::string& entry)
{
    if (history.size() >= 10)
        history.erase(history.begin());
    history.push_back(entry);
}

void Calculator::add(double value)
{
    double previous = currentResult;
    currentResult += value;
    logEntry(std::to_string(previous) + " + " + std::to_string(value) + " = " + std::to_string(currentResult));
}

void Calculator::subtract(double value)
{
    double previous = currentResult;
    currentResult -= value;
    logEntry(std::to_string(previous) + " - " + std::to_string(value) + " = " + std::to_string(currentResult));
}

void Calculator::multiply(double value)
{
    double previous = currentResult;
    currentResult *= value;
    logEntry(std::to_string(previous) + " * " + std::to_string(value) + " = " + std::to_string(currentResult));
}

void Calculator::divide(double value)
{
    if (value == 0)
    {
        std::cerr << "Error: Division by zero is not allowed." << std::endl;
        return;
    }
    double previous = currentResult;
    currentResult /= value;
    logEntry(std::to_string(previous) + " / " + std::to_string(value) + " = " + std::to_string(currentResult));
}

void Calculator::clear(double value)
{
    currentResult = value;
    history.clear();
}

void Calculator::printHistory() const
{
    if (history.empty())
    {
        std::cout << "No history to display." << std::endl;
        return;
    }
    std::cout << "--- History ---" << std::endl;
    for (const auto& entry : history)
        std::cout << entry << std::endl;
    std::cout << "---------------" << std::endl;
}

double Calculator::getResult() const
{
    return currentResult;
}
