#include <iostream>
#include "matrix.h"

void workingWithMatrix(MathObject* obj)
{
    std::cout << "Matrix # 1:" << std::endl;
    std::cout << "Size of matrix: " << obj->getSize() << std::endl;
    try {
        obj->printObject();
        std::cout << "Print successful!" << std::endl;
    }
    catch (const std::runtime_error& error) {
        std::cout << error.what() << std::endl;
    }
    catch (const std::logic_error& error) {
        std::cout << error.what() << std::endl;
    }
    std::cout << std::endl;
}

int main()
{
    Matrix m1(1, 3);
    MathObject* obj1 = &m1;
    workingWithMatrix(obj1);
}