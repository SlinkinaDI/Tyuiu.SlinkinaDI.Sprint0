#include <iostream>
#include <iomanip>
#include "../Tyuiu.SlinkinaDI.Sprint0.Task5.Lib/Tyuiu.SlinkinaDI.Sprint0.Task5.Lib.cpp"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Слинкина\t" << "Дарья\t" << "Ивановна\n";
    cout << endl;
    ISprint0Task5* service = new Service5();
    float km, rashod, cena;

    cout << "Task5. Вариант 4. Стоимость поездки на дачу и обратно" << endl;
    cout << "Расстояние до дачи (км) -> ";
    cin >> km;
    cout << "Расход бензина (литров на 100 км пробега) -> ";
    cin >> rashod;
    cout << "Цена литра бензина (руб.) -> ";
    cin >> cena;

    if (km <= 0 || rashod <= 0 || cena <= 0)
    {
        cout << "Ошибка: все значения должны быть больше нуля" << endl;
        return 1;
    }

    int kopeyki = service->Zadacha(km, rashod, cena);
    cout << fixed << setprecision(2);
    cout << "Поездка на дачу и обратно обойдется в " << kopeyki / 100.0 << " руб." << endl;
    return 0;
}
