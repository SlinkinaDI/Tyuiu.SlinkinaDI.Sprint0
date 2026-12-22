#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task6.Lib/Tyuiu.SlinkinaDI.Sprint0.Task6.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest6
{
    TEST_CLASS(UnitTest6)
    {
    public:

        TEST_METHOD(Delitsya_Nacelo)
        {
            // Init
            ISprint0Task6* service = new Service6();
            int x = 14;
            int y = 3;
            int r;
            // run
            r = service->Zuul(x, y);
            // Valid
            Assert::AreEqual(7, r);
        }

        TEST_METHOD(Drobnaya_Chast_Otbroshena)
        {
            // Init
            ISprint0Task6* service = new Service6();
            int x = 5;
            int y = 0;
            int r;
            // run
            r = service->Zuul(x, y);   // 25 / 7 = 3.57...
            // Valid
            Assert::AreEqual(3, r);
        }
    };
}
