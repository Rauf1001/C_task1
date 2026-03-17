#include <iostream>
#include "matrix.h"

using namespace std;


int main() {
    setlocale(LC_ALL, "Russian");

    runUnitTests();

    int** myMatrix = nullptr;
    int rows = 0;
    int cols = 0;
    int choice = -1;

    while (choice != 0) {
        cout << "\n === МЕНЮ === " << endl;
        cout << "1. Создать и заполнить матрицу" << endl;
        cout << "2. Поменять четные и нечетные строки местами" << endl;
        cout << "3. Вывести матрицу на экран" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите действие: " << endl;
        cin >> choice;

        if ( choice ==  1) {
            if (myMatrix != nullptr) {
                freeMatrix(myMatrix, rows);
            }

            cout << "Введите количество строк: ";
            cin >> rows;
            cout << "Введите количество столбцов: ";
            cin >> cols;

            if (rows > 0 && cols > 0) {
                myMatrix = allocateMatrix(rows, cols);
                fillMatrix(myMatrix, rows, cols);

                cin.clear();
                cin.ignore(10000,'\n');



                cout << "Матрица успешно создана!" << endl;
            }else {
                cout << "Ошибка! Размеры должны быть больше нуля." << endl;
            }
        }
        else if (choice == 2){
                if (myMatrix != nullptr) {
                    swapEvenOddRows(myMatrix, rows);
                    cout << "Строки успешно поменены местами!" << endl;
                } else {
                    cout << "Сначала создайте матрицу (пункт 1)!" << endl;
                }
        }
        else if (choice == 3) {
                if (myMatrix != nullptr) {
                    cout <<"\nТекущая матрица:" << endl;
                    printMatrix(myMatrix, rows, cols);
                }else {
                    cout << "Сначала создайте матрицу (пункт 1)!" << endl;

                }
        }
        else if (choice == 0) {
            cout << "Завершение работы программы..." << endl;

        }
    }
    if ( myMatrix != nullptr) {
        freeMatrix(myMatrix, rows);
    }

    return 0;


}







