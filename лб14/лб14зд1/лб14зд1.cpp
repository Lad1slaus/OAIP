// лб14зд1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    srand(time(NULL));
    int m, n;

    cout << "Введите n и m" << endl;
    cin >> n >> m;

    int SIZE1 = n;
    int SIZE2 = m;

    if (n <= 0 || m <= 0) {
        cout << "Ошибка: размеры матрицы должны быть положительными!" << endl;
        return 1;
    }

    int** B = new int* [SIZE1];
    for (int i = 0; i < SIZE1; i++) {
        B[i] = new int[SIZE2];
    }

    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            B[i][j] = rand() % 20;
        }
    }

    cout << "Исходная матрица " << n << "x" << m << ":" << endl;
    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;

    int line = 0;
    int foundnumber = 0;
    bool found = false;

    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            if (B[i][j] == 0) {
                found = true;
                foundnumber = j + 1;
                line = i + 1;
                break;
            }
        }
        if (found) break;
    }

    int firstElement = B[0][0];
    cout << "Первый элемент: " << firstElement << endl;

    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            B[i][j] -= firstElement;
        }
    }

    cout << "\nПреобразованная матрица:" << endl;
    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "РЕЗУЛЬТАТ" << endl;
    if (found) {
        cout << "Строка с элементом 0 найдена: строка " << line << ", номер элемента " << foundnumber << endl;
    }
    else {
        cout << "Строк с элементом 0 не найдено" << endl;
    }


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
