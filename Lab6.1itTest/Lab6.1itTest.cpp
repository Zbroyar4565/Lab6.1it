#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.1it/Lab6.1it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab61itTest
{
	TEST_CLASS(Lab61itTest)
	{
	public:
		
		TEST_METHOD(SumOfNegativeEvensTest)
		{
			const int n = 10;
			int a[n] = {-5, -4, -3, -2, -1, 0, 1, 2, 3, 4};
			int Low = -10;
			int High = 10;

			int actualResult = SumOfNegativeEvens(a, n);
			int expectedResult = -6;

			Assert::AreEqual(expectedResult, actualResult);
		}

		TEST_METHOD(CountOfNegativeEvensTest)
		{
			const int n = 10;
			int a[n] = { -5, -4, -3, -2, -1, 0, 1, 2, 3, 4 };
			int Low = -10;
			int High = 10;

			int actualResult = CountOfNegativeEvens(a, n);
			int expectedResult = 2;

			Assert::AreEqual(expectedResult, actualResult);
		}

		TEST_METHOD(ReplaceNegativeEvensTest)
		{
			const int n = 10;
			int a[n] = { -5, -4, -3, -2, -1, 0, 1, 2, 3, 4 };
			int b[n] = { -5, 0, -3, 0, -1, 0, 1, 2, 3, 4 };
			int Low = -10;
			int High = 10;

			ReplaceNegativeEvens(a, n);
			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(b[i], a[i]);
			}
		}
	};
}
