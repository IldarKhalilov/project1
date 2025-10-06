#include <iostream>
#include <string>

using namespace std;

class Animal
{
public:
    int age;
    string name;
    virtual string Say();
    Animal();
    ~Animal();
};

class Cat : public Animal
{
public:
    ~Cat();
    Cat(int age, string name);
    string Say();
};

class Dog : public Animal
{
public:
    ~Dog();
    Dog(int age, string name);
    string Say();
};