#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task5.Lib/Tyuiu.SlinkinaDI.Sprint0.Task5.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
    TEST_CLASS(UnitTest5)
    {
    public:

        TEST_METHOD(Poezdka_67_km)
        {
            // Init
            ISprint0Task5* service = new Service5();
            float a = 67.0f;
            float b = 8.5f;
            float c = 6.5f;
            int k;
            // run
            k = service->Zadacha(a, b, c);
            // Valid
            Assert::AreEqual(7404, k);
        }

        TEST_METHOD(Poezdka_100_km)
        {
            // Init
            ISprint0Task5* service = new Service5();
            float a = 100.0f;
            float b = 10.0f;
            float c = 50.0f;
            int k;
            // run
            k = service->Zadacha(a, b, c);
            // Valid
            Assert::AreEqual(100000, k);
        }
    };
}
