#include <iostream>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task3.V0.Lib/Tyuiu.SlinkinaDI.Sprint0.Task3.V0.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task3* service = new Service3();
    int a = 6;
    int b = 8;
    int c = 9;

    cout << "Task3.V0. Периметр треугольника P = a + b + c" << endl;
    cout << "Стороны: " << a << ", " << b << ", " << c << endl;
    cout << "P = " << service->SummV3(a, b, c) << endl;
    return 0;
}
