#include "cat.h"
#include "animal.h"

Cat::Cat(const string& name, unsigned age) : Animal(name, age)
{
}

string Cat::Say()
{
    return "Meow.";
}

string Cat::getName()
{
    return name;
}