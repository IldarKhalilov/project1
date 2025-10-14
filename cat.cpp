#include "cat.h"
#include <iostream>

Cat::Cat(string c_name, unsigned c_age) : Animal(c_name, c_age)
{
}

void Cat::Say()
{
    std::cout << "Meow.";
}