// лб12зд1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>
#include <ctime>
#include <unordered_set>
#include <climits>

using namespace std;

const int SIZE1 = 6;

int find2(int* arr1, int* arr2) {
    unordered_set<int> set2;
    for (int i = 0; i < SIZE1; i++) {
        set2.insert(arr2[i]);
    }

    int min2 = INT_MAX;

    int *i = arr1;
    int *endi = arr1 + SIZE1;

    while (i < endi) {
        int num = *i;
        if (set2.find(num) == set2.end() && num < min2) {
            min2 = num;
        }
        i++;
    }

    return min2;
}

int main()
{
    setlocale(LC_ALL, "ru");
    srand(time(NULL));
    int arr1[SIZE1];
    int arr2[SIZE1];
    for (int i = 0; i < SIZE1; i++) {
        int value = rand() % 20;
        arr1[i] = value;
        cout << arr1[i] << " ";
    }
    cout << endl << "__________________________" << endl;
    for (int j = 0; j < SIZE1; j++) {
        int value = rand() % 20;
        arr2[j] = value;
        cout << arr2[j] << " ";
    }
    cout << endl;

    int result = find2(arr1, arr2);

    if (result != INT_MAX) {
        cout << "Наименьшее число из первого массива, не входящее во второй: " << result << endl;
    }
    else {
        cout << "Все числа из первого массива присутствуют во втором" << endl;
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
