#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task3.V0.Lib/Tyuiu.SlinkinaDI.Sprint0.Task3.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
    TEST_CLASS(UnitTest3)
    {
    public:

        TEST_METHOD(Perimetr_6_8_9)
        {
            // Init
            ISprint0Task3* service = new Service3();
            int a = 6;
            int b = 8;
            int c = 9;
            int p;
            // run
            p = service->SummV3(a, b, c);
            // Valid
            Assert::AreEqual(23, p);
        }

        TEST_METHOD(Perimetr_Ravnostoronnego)
        {
            // Init
            ISprint0Task3* service = new Service3();
            int a = 7;
            int p;
            // run
            p = service->SummV3(a, a, a);
            // Valid
            Assert::AreEqual(21, p);
        }
    };
}
