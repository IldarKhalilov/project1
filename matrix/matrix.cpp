#include "matrix.h"
#include <iostream>
#include <string>

Matrix::Matrix(int rows, int cols) : rows(rows), cols(cols) {
    if (rows == 0 || cols == 0)
        throw std::logic_error("Rows or cols == 0");
    int **data = new int*[rows];
    for (int i = 0; i < rows; i++)
    {
        data[i] = new int[cols];
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            std::cout << "For " << i+1 << "("<< rows << ") row of matrix enter " << j+1 << " column (" << cols << ")\t\n";
            std::cin >> data[i][j];
            std::cout << std::endl;
        }
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < rows; i++) {
        delete[] data[i];
    }
    delete[] data;
    std::cout << "Matrix has been deleted.";
}

void Matrix::printObject() const {
    if (data == nullptr)
        throw std::runtime_error("Matrix data is null");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << data[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int Matrix::getSize() const {
    return rows * cols;
}

int Matrix::getRows() const {
    return rows;
}

int Matrix::getCols() const {
    return cols;
}

int Matrix::getElement(int row, int col) const {
    return data[row][col];
}

void Matrix::setElement(int row, int col, int value) {
    data[row][col] = value;
}

Matrix Matrix::operator+(const Matrix& other) const {
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.data[i][j] = data[i][j] + other.data[i][j];
        }
    }
    return result;
}

Matrix Matrix::operator-(const Matrix& other) const {
    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.data[i][j] = data[i][j] - other.data[i][j];
        }
    }
    return result;
}

Matrix Matrix::operator*(const Matrix& other) const {
    Matrix result(rows, other.cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < other.cols; j++) {
            for (int k = 0; k < cols; k++) {
                result.data[i][j] += data[i][k] * other.data[k][j];
            }
        }
    }
    return result;
}
