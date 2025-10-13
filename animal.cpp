#include "animal.h"

string Animal::Say()
{
    return "";
}

Animal::Animal(const string& name, unsigned age) : name(name), age(age)
{
}

Animal::~Animal()
{
}