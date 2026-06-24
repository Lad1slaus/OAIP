// лб15зд2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    int size1 = 0, size2 = 0;
    bool pravda = false;
    int k = 0 , p = 0;
    srand(time(NULL));
    setlocale(LC_ALL, "ru");

    cout << "Введите размер массива n и m:" << endl;
    cin >> size1 >> size2;

    if (size1 <= 0 || size2 <= 0) {
        cout << "Не может быть такой матрицы" << endl;
        return 1;
    }

    int** arr = new int* [size1];
    for (int i = 0; i < size1; i++) {
        arr[i] = new int[size2];
    }

    for (int m = 0; m < size1; m++) {
        for (int n = 0; n < size2; n++) {
            arr[m][n] = rand() % 65 - 45;
        }
    }

    cout << "Исходная матрица " << size1 << "x" << size2 << ":" << endl;
    for (int m = 0; m < size1; m++) {
        for (int n = 0; n < size2; n++) {
            cout << arr[m][n] << "\t";
        }
        cout << endl;
    }
    
    for (int m = 0; m < size1; m++) {
        k = 0; 
        for (int n = 0; n < size2; n++) {
            if (arr[m][n] < 0) { 
                k += 1;
            }
        }
        
        if (k == size2) { 
            pravda = true;
            p = m + 1;
            break; 
        }
    }


    if (pravda) {
        cout << "Такая строчка есть, под номером:" << p << endl;
    }
    else {
        cout << "Такой строчки нет" << endl;
    }

    int firstElement = arr[0][0];
    cout << "Первый элемент: " << firstElement << endl;

    for (int m = 0; m < size1; m++) {
        for (int n = 0; n < size2; n++) {
            arr[m][n] -= firstElement;
        }
    }

    cout << "Новая матрица " << size1 << "x" << size2 << ":" << endl;
    for (int m = 0; m < size1; m++) {
        for (int n = 0; n < size2; n++) {
            cout << arr[m][n] << "\t";
        }
        cout << endl;
    }

    for (int i = 0; i < size1; i++) {
        delete[] arr[i];
    }
    delete[] arr;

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
