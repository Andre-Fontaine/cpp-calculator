#include <iostream>
#include <limits>
#include "Utils.h"

double inputFail()
{
    double value;
    while (!(std::cin >> value))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter a number." << std::endl;
    }
    return value;
}

int inputFailMenu()
{
    int choice;
    while (!(std::cin >> choice))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter a number between 1 and 7." << std::endl;
    }
    return choice;
}
