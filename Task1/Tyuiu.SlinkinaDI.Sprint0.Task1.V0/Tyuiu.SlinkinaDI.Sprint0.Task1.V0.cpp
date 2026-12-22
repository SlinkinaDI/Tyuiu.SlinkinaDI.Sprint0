#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    cout << "Hello, World!" << endl;

    string fio;
    int kurs;

    cout << "Введите ФИО: ";
    getline(cin, fio);
    cout << "Введите номер курса: ";
    cin >> kurs;

    cout << "Привет, " << fio << "!" << endl;
    cout << "Курс: " << kurs << endl;
    return 0;
}
