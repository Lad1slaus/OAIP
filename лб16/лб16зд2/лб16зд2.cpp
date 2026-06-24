// лб16зд2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

int main() {


  setlocale(LC_ALL, "ru");
    SetConsoleCP(1251);
    string input;
    cout << "Введите строку слов с точкой в конце: ";
    getline(cin, input);
  
    // Убираем точку в конце
    if (!input.empty() && input.back() == '.') {
        input.pop_back();
    }

    // Подсчитываем количество слов
    int wordCount = 0;
    bool inWord = false;
    for (char c : input) {
        if (c != ' ' && !inWord) {
            wordCount++;
            inWord = true;
        }
        else if (c == ' ') {
            inWord = false;
        }
    }

    if (wordCount % 2 != 0 || wordCount < 2) {
        cout << "Количество слов нечетное или меньше 2. Замена невозможна." << endl;
        cout << "Исходная строка: " << input << "." << endl;
        return 0;
    }

    // Находим позиции центральных слов
    int targetWord = wordCount / 2;
    int currentWord = 0;
    int firstCenterStart = -1, firstCenterEnd = -1;
    int secondCenterStart = -1, secondCenterEnd = -1;

    inWord = false;
    for (int i = 0; i < input.length(); i++) {
        if (input[i] != ' ' && !inWord) {
            currentWord++;
            inWord = true;

            if (currentWord == targetWord) {
                firstCenterStart = i;
            }
            else if (currentWord == targetWord + 1) {
                secondCenterStart = i;
            }
        }
        else if (input[i] == ' ' && inWord) {
            inWord = false;

            if (currentWord == targetWord) {
                firstCenterEnd = i;
            }
            else if (currentWord == targetWord + 1) {
                secondCenterEnd = i;
                break;
            }
        }
    }

    // Если второе центральное слово последнее
    if (secondCenterEnd == -1) {
        secondCenterEnd = input.length();
    }

    // Извлекаем центральные слова
    string firstWord = input.substr(firstCenterStart, firstCenterEnd - firstCenterStart);
    string secondWord = input.substr(secondCenterStart, secondCenterEnd - secondCenterStart);

    // Собираем результат
    string result = input.substr(0, firstCenterStart) +
        secondWord +
        input.substr(firstCenterEnd, secondCenterStart - firstCenterEnd) +
        firstWord +
        input.substr(secondCenterEnd) + ".";

    cout << "Результат: " << result << endl;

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
