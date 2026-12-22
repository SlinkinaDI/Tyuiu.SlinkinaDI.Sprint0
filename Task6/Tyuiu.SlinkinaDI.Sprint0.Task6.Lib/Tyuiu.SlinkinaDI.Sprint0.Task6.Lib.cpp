#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

class Service6 : public ISprint0Task6
{
public:
    // вариант 4: (5*x)/(7+y), где a = x, b = y
    // результат целый: дробная часть отбрасывается
    virtual int Zuul(int a, int b) override
    {
        return (5 * a) / (7 + b);
    }
};
