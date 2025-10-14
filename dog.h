#pragma once
#include "animal.h"

class Dog : Animal
{
public:
    Dog(string d_name, unsigned d_age);
    void Say() override;
};