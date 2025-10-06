#include <iostream>
#include <string>
#include <vector>
#include "animal.h"

using namespace std;

// class Animal
// {
// public:
//     int age;
//     string name;
//     virtual string Say() = 0;
//     Animal()
//     {
//     }
//     ~Animal()
//     {
//     }
// };

// class Cat : public Animal
// {
// public:
//     ~Cat()
//     {
//     }
//     Cat(int age, string name)
//     {
//         this->age = age;
//         this->name = name;
//     }
//     string Say()
//     {
//         return "Meow.";
//     }
// };

// class Dog : public Animal
// {
// public:
//     ~Dog()
//     {
//     }
//     Dog(int age, string name)
//     {
//         this->age = age;
//         this->name = name;
//     }
//     string Say()
//     {
//         return "Gaw.";
//     }
// };

void FillVector (vector <Animal*>& vector)
{
    for(int i = 0; i < 20; i++)
    {
        if (i<11)
        {
            Cat* cat = new Cat(i, "Boris");
            vector.push_back(cat);
        }
        else
        {
            Dog* dog = new Dog(i,"Kalgan");
            vector.push_back(dog);
        }
    }
}

int main()
{
    vector <Animal*> vectorAnimals;
    // for(int i = 0; i < 20; i++)
    // {
    //     if (i<11)
    //     {
    //         Cat* cat = new Cat(i, "Boris");
    //         vectorAnimals.push_back(cat);
    //     }
    //     else
    //     {
    //         Dog* dog = new Dog(i,"Kalgan");
    //         vectorAnimals.push_back(dog);
    //     }
    // }
}

