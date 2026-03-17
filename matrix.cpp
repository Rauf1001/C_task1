#include <iostream>
#include <cassert>
#include "matrix.h"


using namespace std;

int** allocateMatrix(int rows, int cols) {
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[cols];
    }
    return matrix;
}

void freeMatrix(int** matrix, int rows) {
    if (matrix == nullptr) return;

    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }

    delete[] matrix;
}

void fillMatrix(int** matrix, int rows, int cols) {

    cout <<"Введите элементы матрицы (построчно):" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i][j];
        }
    }

}

void printMatrix(int** matrix, int rows, int cols) {
    for ( int i = 0; i < rows; ++i) {
        for ( int j = 0; j < cols; ++j) {
            cout << matrix[i][j] << "\t";
        }

        cout << endl;
    }

}

void swapEvenOddRows(int** matrix, int rows) {
    for ( int i = 0; i < rows - 1; i+=2) {
        int* temp = matrix[i];
        matrix[i] = matrix[i + 1];
        matrix[i + 1] = temp;
    }

}


// Юнит-Тесты

void runUnitTests() {
    int rows = 3;
    int cols = 3;
    int** testMatrix = allocateMatrix(rows,cols);

    // Матрица для проверки
    // 1 2 3
    // 4 5 6
    // 7 8 9
    int counter = 1;

    for ( int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            testMatrix[i][j] = counter++;
        }
    }

    swapEvenOddRows(testMatrix,rows);
    //  нулевая строка должна стать 4 5 6
    assert(testMatrix[0][0] == 4 && testMatrix[0][1] == 5 && testMatrix[0][2] == 6);
    //  первая строка должна стать 1 2 3
    assert(testMatrix[1][0] == 1 && testMatrix[1][1] == 2 && testMatrix[1][2] == 3);
    //  вторая строка должна остаться 7 8 9
    assert(testMatrix[2][0] == 7 && testMatrix[2][1] == 8 && testMatrix[2][2] == 9);

    freeMatrix(testMatrix,rows);
    cout << "Юнит-тесты пройдены успешно! Логика работает." << endl;



}






