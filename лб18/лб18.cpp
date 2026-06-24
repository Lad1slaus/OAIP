// лб18.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <sstream>
#include <Windows.h>
using namespace std;

string findFirst(string s) {

    istringstream iss(s);
    string w, r;
    bool first = true;

    while (iss >> w) {
        if (first) {
            r = w;
            first = false;
        }
        else if (w < r) {
            r = w;
        }
    }

    return r;
}

string sortWords(string s) {
    string temp = s;
    string result = "";
    bool found = true;

    while (found) {
        string word = findFirst(temp);

        if (word.empty()) {
            found = false;
            break;
        }

        if (!result.empty()) {
            result += " ";
        }
        result += word;

        istringstream iss(temp);
        string newTemp = "";
        string current;
        bool removed = false;

        while (iss >> current) {
            if (!removed && current == word) {
                removed = true;
                continue;
            }
            if (!newTemp.empty()) {
                newTemp += " ";
            }
            newTemp += current;
        }

        temp = newTemp;
    }

    return result;
}

int main() {
    string input;
    setlocale(LC_ALL, "ru");
    SetConsoleCP(1251);
    cout << "Введите строку с несколькими словами: ";
    getline(cin, input);

    cout << endl << "Первое по алфавиту слово: " << findFirst(input) << endl;
    cout << "Слова в алфавитном порядке: " << sortWords(input) << endl;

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
