#pragma once
#include <iostream>
#include <string>

using namespace std;

class Animal
{
protected:
public:
    int age;
    string name;
    virtual string Say();
    Animal(const string& name, unsigned age);
    virtual ~Animal();
};