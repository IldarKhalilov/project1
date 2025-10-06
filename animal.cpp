#include "animal.h"

string Animal::Say()
{
}

Animal::Animal()
{
}

Animal::~Animal()
{
}

Cat::~Cat()
{
}

Cat::Cat(int age, string name) : Animal()
{
    this->age = age;
    this->name = name;
}
string Cat::Say()
{
    return "Meow.";
}

Dog::~Dog()
{
}

Dog::Dog(int age, string name) : Animal()
{
    this->age = age;
    this->name = name;
}

string Dog::Say()
{
    return "Gaw.";
}
