#include <iostream>
#include "Calculator.h"
#include "Utils.h"

void mainMenu()
{
    Calculator calculator;

    std::cout << "Welcome to the Calculator!" << std::endl;
    std::cout << "Operations chain. Each result becomes the input for the next." << std::endl;

    while (true)
    {
        std::cout << std::endl
                  << "Current Result: " << calculator.getResult() << std::endl
                  << std::endl
                  << "1. Add"                        << std::endl
                  << "2. Subtract"                   << std::endl
                  << "3. Multiply"                   << std::endl
                  << "4. Divide"                     << std::endl
                  << "5. View History"               << std::endl
                  << "6. Clear"                      << std::endl
                  << "7. Exit"                       << std::endl
                  << std::endl
                  << "Select an option: ";

        int choice = inputFailMenu();
        double value;

        switch (choice)
        {
        case 1:
            std::cout << "Enter a number to add: ";
            calculator.add(inputFail());
            break;
        case 2:
            std::cout << "Enter a number to subtract: ";
            calculator.subtract(inputFail());
            break;
        case 3:
            std::cout << "Enter a number to multiply: ";
            calculator.multiply(inputFail());
            break;
        case 4:
            std::cout << "Enter a number to divide: ";
            calculator.divide(inputFail());
            break;
        case 5:
            calculator.printHistory();
            break;
        case 6:
            calculator.clear();
            std::cout << "Calculator cleared." << std::endl;
            break;
        case 7:
            std::cout << "Goodbye!" << std::endl;
            return;
        default:
            std::cout << "Invalid choice. Please enter a number between 1 and 7." << std::endl;
        }
    }
}

int main()
{
    mainMenu();
    return 0;
}
