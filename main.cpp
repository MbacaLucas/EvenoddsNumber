#include <iostream>

#include "evenodds.hpp"

int main()
{
    int resultado{getNumber()};

    std::cout << "RESULTS: EVEN = 1 | ODD = 0" << std::endl;

    // check if resultado is a even number
    std::cout << (resultado % 2 == 0) << std::endl;

    return 0;
}