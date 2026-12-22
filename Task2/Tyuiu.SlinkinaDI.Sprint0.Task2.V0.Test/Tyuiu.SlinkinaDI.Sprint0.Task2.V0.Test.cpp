#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task2.V0.Lib/Tyuiu.SlinkinaDI.Sprint0.Task2.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
    TEST_CLASS(UnitTest2)
    {
    public:

        TEST_METHOD(SummaPolozhitelnyh)
        {
            // Init
            ISprint0Task2V0* service = new Service2();
            int a = 15;
            int b = 27;
            int c;
            // run
            c = service->Add(a, b);
            // Valid
            Assert::AreEqual(42, c);
        }

        TEST_METHOD(SummaSOtricatelnym)
        {
            // Init
            ISprint0Task2V0* service = new Service2();
            int a = -8;
            int b = 3;
            int c;
            // run
            c = service->Add(a, b);
            // Valid
            Assert::AreEqual(-5, c);
        }
    };
}
