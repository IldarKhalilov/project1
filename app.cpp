#include <iostream>
#include <string>
#include "animal.h"
#include "cat.h"
#include "dog.h"

using namespace std;

// void FillVector (vector <Animal*>& vector)
// {
//     for(int i = 0; i < 20; i++)
//     {
//         if (i<11)
//         {
//             Cat* cat = new Cat("Boris", i);
//             vector.push_back(cat);
//         }
//         else
//         {
//             Dog* dog = new Dog(i,"Kalgan");
//             vector.push_back(dog);
//         }
//     }
// }

int main()
{
    // vector <Animal*> vectorAnimals;
    // FillVector(vectorAnimals);
    // cout << vectorAnimals.size();
    string name = "Tom";
    int age = 6;
    Cat cat(name, age);
    Dog dog("Rex", 3);

    cout << cat.getName() << " says: " << cat.Say() << endl;
    cout << dog.Say() << endl;

    return 0;
}
