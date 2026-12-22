#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

#include <cmath>

class Service5 : public ISprint0Task5
{
public:
    // вариант 4: стоимость поездки на дачу и обратно
    // a - расстояние (км), b - расход бензина (л на 100 км), c - цена литра (руб.)
    // метод возвращает целое число, поэтому стоимость считается в копейках:
    // 2 * a / 100 * b * c рублей = 2 * a * b * c копеек
    virtual int Zadacha(float a, float b, float c) override
    {
        double kopeyki = 2.0 * a * b * c;
        return (int)round(kopeyki);
    }
};
