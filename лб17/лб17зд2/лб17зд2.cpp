// лб17зд2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    setlocale(LC_ALL, "RU");
    srand(time(NULL));

    int rows, cols;
    cout << "Введите количество строк матрицы: ";
    cin >> rows;
    cout << "Введите количество столбцов матрицы: ";
    cin >> cols;

    int** matrix = new int* [rows];
    cout << "Исходная матрица:" << endl;
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 30; 
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }


    int Max = matrix[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] > Max) {
                Max = matrix[i][j];
            }
        }
    }


    int Absolute = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == Max) {
                Absolute++;
            }
        }
    }

    int resultElement = -1;
    int resultCount = 0;


    if (Absolute >= 2) {
        resultElement = Max;
        resultCount = Absolute;
    }
    else {

        int currentMax = Max - 1;

        while (currentMax >= 0 && resultElement == -1) {
            int countCurrent = 0;


            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    if (matrix[i][j] == currentMax) {
                        countCurrent++;
                    }
                }
            }


            if (countCurrent >= 2) {
                resultElement = currentMax;
                resultCount = countCurrent;
            }

            currentMax--; 
        }
    }


    if (resultElement != -1) {
        cout << "\nНайденный элемент: " << resultElement << endl;
        cout << "Количество повторений: " << resultCount << endl;
        cout << "Индексы элемента:" << endl;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == resultElement) {
                    cout << "Строка: " << i +1 << ", Столбец: " << j + 1 << endl;
                }
            }
        }
    }
    else {
        cout << "\nВ матрице нет элементов, которые повторяются 2 или более раз" << endl;
    }

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.