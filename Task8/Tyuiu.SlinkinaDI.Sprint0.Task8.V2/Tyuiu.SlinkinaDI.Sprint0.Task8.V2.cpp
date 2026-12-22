#include <iostream>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task8.V2.Lib/Tyuiu.SlinkinaDI.Sprint0.Task8.V2.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task8V4* zadacha1 = new Service8Z1();
    ISprint0Task8V2* zadacha2 = new Service8Z2();

    cout << "Контрольное задание. Вариант 2. Задача 1" << endl;
    float x, z;
    cout << "Введите x: ";
    cin >> x;
    cout << "Введите z: ";
    cin >> z;

    if (234 + z < 0)
        cout << "Ошибка: z не может быть меньше -234" << endl;
    else if (x * x + sqrt(234 + z) == 0)
        cout << "Ошибка: знаменатель равен нулю" << endl;
    else if (12 * x + pow(x, 4) < 0)
        cout << "Ошибка: под корнем отрицательное число" << endl;
    else
        cout << "Результат: " << zadacha1->Proizved(x, z) << endl;

    cout << endl;
    cout << "Контрольное задание. Вариант 2. Задача 2" << endl;
    int a, b, c;
    cout << "Введите x, y, z (целые числа через пробел): ";
    cin >> a >> b >> c;
    cout << "Целая часть результата: " << zadacha2->Rezultat(a, b, c) << endl;
    cout << "Точное значение: " << (a + b - c) / (a * a + 2.0) << endl;
    return 0;
}
