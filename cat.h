#pragma once
#include "animal.h"

class Cat : public Animal
{
public:
    Cat(string c_name, unsigned c_age);
    void Say() override;
};