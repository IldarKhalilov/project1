#pragma once
#include "animal.h"

class Dog : Animal
{
public:
    Dog(const string& name, unsigned age);
    string Say();
};