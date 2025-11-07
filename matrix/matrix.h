#include "mathobject.h"

class Matrix : public MathObject {
private:
    int** data = nullptr;
    int rows;
    int cols;
public:
    Matrix(int rows, int cols);
    ~Matrix();
    void printObject() const override;
    int getSize() const override;
    int getRows() const;
    int getCols() const;
    int getElement(int row, int col) const;
    void setElement(int row, int col, int value);
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;
};