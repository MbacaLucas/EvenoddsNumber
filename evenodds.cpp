#include <iostream>

#include "evenodds.hpp"

// get a number from users
int getNumber()
{
    int number{};

    std::cout << "Enter a integer number: ";
    std::cin >> number;

    return number;
}