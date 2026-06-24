// лб13зд2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int k;
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    cout << "Введите позицию разбиения: ";
    cin >> k;

    if (k < 0 || k > text.length()) {
        cout << "Неправильное число k" << endl;
        return 1;
    }

    string first_line;
    string second_line;

    if (k == 0) {
        second_line = text;
    }
    else if (k == text.length()) {
        first_line = text;
    }
    else if (k > 0 && k < text.length()) {  
        if (text[k] != ' ' && text[k - 1] != ' ') {  
            int word_start = k;
            while (word_start > 0 && text[word_start - 1] != ' ') {  
                word_start--;
            }

            first_line = text.substr(0, word_start);
            second_line = text.substr(word_start);
        }
        else {
            first_line = text.substr(0, k);
            second_line = text.substr(k);
        }
    }

   
    cout << "\nРезультат разбиения:" << endl;
    if (!first_line.empty()) {
        cout << "Первая подстрока (" << first_line.length() << " символов): \"" << first_line << "\"" << endl;
    }
    if (!second_line.empty()) {
        cout << "Вторая подстрока (" << second_line.length() << " символов): \"" << second_line << "\"" << endl;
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
