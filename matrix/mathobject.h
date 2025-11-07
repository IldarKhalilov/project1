#include <iostream>

class MathObject {
public:
    int whatever;
    virtual ~MathObject()
    {
        std::cout << "MathObject has been deleted";
    };
    virtual void printObject() const = 0;
    virtual int getSize() const = 0;
};