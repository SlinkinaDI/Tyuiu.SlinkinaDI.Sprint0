#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

class Service3 : public ISprint0Task3
{
public:
    // периметр треугольника P = a + b + c
    virtual int SummV3(int a, int b, int c) override
    {
        return a + b + c;
    }
};
