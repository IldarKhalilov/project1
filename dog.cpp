#include "dog.h"
#include <iostream>

Dog::Dog(string d_name, unsigned d_age) : Animal(d_name, d_age)
{
}

void Dog::Say()
{
    std::cout << "Gaw.";
}