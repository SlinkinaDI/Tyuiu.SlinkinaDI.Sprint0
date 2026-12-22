#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.CoursControl_0/Tyuiu.CoursControl_0.cpp"

#include <cmath>

class Service8Z1 : public ISprint0Task8V4
{
public:
    // задача 1: корень из (12x + x^4) / (x^2 + корень(234 + z)), где a = x, b = z
    virtual float Proizved(float a, float b) override
    {
        double chislitel = 12.0 * a + pow(a, 4);
        double znamenatel = pow(a, 2) + sqrt(234.0 + b);
        return (float)sqrt(chislitel / znamenatel);
    }
};

class Service8Z2 : public ISprint0Task8V2
{
public:
    // задача 2: (x + y - z) / (x^2 + 2), где a = x, b = y, c = z
    // результат целый: дробная часть отбрасывается
    virtual int Rezultat(int a, int b, int c) override
    {
        return (a + b - c) / (a * a + 2);
    }
};
