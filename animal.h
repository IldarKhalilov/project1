#pragma once
#include <iostream>
#include <string>

using namespace std;

class Animal
{
public:
    unsigned age;
    string name;
public:
    virtual void Say() = 0;
    Animal(string a_name, unsigned a_age);
};