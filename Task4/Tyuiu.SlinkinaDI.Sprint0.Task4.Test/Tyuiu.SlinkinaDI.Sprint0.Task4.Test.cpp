#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task4.Lib/Tyuiu.SlinkinaDI.Sprint0.Task4.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest4
{
    TEST_CLASS(UnitTest4)
    {
    public:

        TEST_METHOD(Vyrazhenie_V4)
        {
            // Init
            ISprint0Task4* service = new Service4();
            int a = 2;
            int b = 3;
            int c = 7;
            int r;
            // run
            r = service->Calculate(a, b, c);
            // Valid
            Assert::AreEqual(34, r);
        }
    };
}
