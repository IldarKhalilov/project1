#pragma once
#include "animal.h"

class Cat : Animal
{
public:
    Cat(const string& name, unsigned age);
    string Say();
    string getName();
};