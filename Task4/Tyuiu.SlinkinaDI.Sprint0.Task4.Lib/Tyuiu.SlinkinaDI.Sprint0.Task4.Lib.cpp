#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

class Service4 : public ISprint0Task4
{
public:
    // вариант 4: 2*3+7*4, где a = 2, b = 3, c = 7
    virtual int Calculate(int a, int b, int c) override
    {
        return a * b + c * 4;
    }
};
