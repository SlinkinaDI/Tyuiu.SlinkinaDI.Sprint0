#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.SlinkinaDI.Sprint0.Task8.V2.Lib/Tyuiu.SlinkinaDI.Sprint0.Task8.V2.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest8
{
    TEST_CLASS(UnitTest8)
    {
    public:

        TEST_METHOD(Zadacha1_x1)
        {
            // Init
            ISprint0Task8V4* service = new Service8Z1();
            float x = 1.0f;
            float z = -90.0f;
            float r;
            // run
            r = service->Proizved(x, z);   // 13 / (1 + 12) = 1
            // Valid
            Assert::AreEqual(1.0f, r, 0.0001f);
        }

        TEST_METHOD(Zadacha1_x2)
        {
            // Init
            ISprint0Task8V4* service = new Service8Z1();
            float x = 2.0f;
            float z = 22.0f;
            float r;
            // run
            r = service->Proizved(x, z);   // 40 / (4 + 16) = 2
            // Valid
            Assert::AreEqual(1.41421f, r, 0.0001f);
        }

        TEST_METHOD(Zadacha2)
        {
            // Init
            ISprint0Task8V2* service = new Service8Z2();
            int x = 3;
            int y = 30;
            int z = 0;
            int r;
            // run
            r = service->Rezultat(x, y, z);   // 33 / 11
            // Valid
            Assert::AreEqual(3, r);
        }
    };
}
