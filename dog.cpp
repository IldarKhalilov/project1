#include "dog.h"
#include "animal.h"

Dog::Dog(const string& name, unsigned age) : Animal(name, age)
{
}

string Dog::Say()
{
    return "Gaw.";
}