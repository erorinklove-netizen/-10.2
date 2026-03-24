#include "pch.h"
#include "CppUnitTest.h"
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

// Логіка підрахунку (копіюємо сюди для тесту)
int countCharA(const string& word) {
    int count = 0;
    for (char c : word) {
        if (c == 'a' || c == 'A') count++;
    }
    return count;
}

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            // Перевіряємо слово "banana"
            Assert::AreEqual(3, countCharA("banana"));
        }

        TEST_METHOD(TestMethod2)
        {
            // Перевіряємо слово "Ananas"
            Assert::AreEqual(3, countCharA("Ananas"));
        }
    };
}