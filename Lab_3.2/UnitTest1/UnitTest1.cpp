#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_3.2/Lab_3.2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;


namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestCalculateNByValue)
        {
            Assert::AreEqual(8, CalculateNByValue(3));
            Assert::AreEqual(5, CalculateNByValue(0));
        }

        TEST_METHOD(TestCalculateStirlingAndBell)
        {
            int S[50][50];
            int B[50];
            int n = 3;

            InitializeTables(S, B, n);
            CalculateStirlingNumbers(S, n);
            CalculateBellNumbers(S, B, n);

            Assert::AreEqual(1, S[1][1]);
            Assert::AreEqual(2, B[2]);
            Assert::AreEqual(5, B[3]);
        }
    };
}
