#include <iostream>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task4.Lib/Tyuiu.SlinkinaDI.Sprint0.Task4.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task4* service = new Service4();

    cout << "Task4. Вариант 4" << endl;
    cout << "2*3+7*4 = " << service->Calculate(2, 3, 7) << endl;
    return 0;
}
