#include <iostream>
#include <string>
#include <vector>
#include "animal.h"

using namespace std;

void FillVector (vector <Animal*>& vector)
{
    for(int i = 0; i < 20; i++)
    {
        cout << i;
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
    FillVector(vectorAnimals);
    cout << vectorAnimals.size();
}

