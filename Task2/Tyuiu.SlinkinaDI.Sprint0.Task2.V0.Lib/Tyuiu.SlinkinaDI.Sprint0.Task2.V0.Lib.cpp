#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

class Service2 : public ISprint0Task2V0
{
public:
    // сумма двух целых чисел
    virtual int Add(int a, int b) override
    {
        return a + b;
    }
};
