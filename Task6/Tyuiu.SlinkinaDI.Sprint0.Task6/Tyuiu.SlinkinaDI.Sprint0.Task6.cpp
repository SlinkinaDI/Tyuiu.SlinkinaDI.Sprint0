#include <iostream>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task6.Lib/Tyuiu.SlinkinaDI.Sprint0.Task6.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task6* service = new Service6();
    int x, y;

    cout << "Task6. Вариант 4. Выражение (5*x)/(7+y)" << endl;
    cout << "Введите x: ";
    cin >> x;
    cout << "Введите y: ";
    cin >> y;

    if (7 + y == 0)
    {
        cout << "Ошибка: при y = -7 знаменатель равен нулю" << endl;
        return 1;
    }

    cout << "Целая часть результата: " << service->Zuul(x, y) << endl;
    cout << "Точное значение: " << (5.0 * x) / (7 + y) << endl;
    return 0;
}
