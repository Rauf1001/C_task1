#pragma once




int** allocateMatrix(int rows, int cols);
void freeMatrix(int** matrix, int rows);
void fillMatrix(int** matrix, int rows, int cols);
void printMatrix(int** matrix, int rows, int cols);
void swapEvenOddRows(int** matrix, int rows);
void runUnitTests();





