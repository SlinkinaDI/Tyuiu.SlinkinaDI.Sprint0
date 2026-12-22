#include <iostream>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task2.V0.Lib/Tyuiu.SlinkinaDI.Sprint0.Task2.V0.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task2V0* service = new Service2();
    int a = 15;
    int b = 27;

    cout << "Task2.V0. Сумма двух чисел" << endl;
    cout << a << " + " << b << " = " << service->Add(a, b) << endl;
    return 0;
}
