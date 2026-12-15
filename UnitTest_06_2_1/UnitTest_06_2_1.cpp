#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2_1/Lab_06_2_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_06_2_1
{
	TEST_CLASS(UnitTest_06_2_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int a[5] = { 3, -7, 10, 0, 2 };
			int t = SumMaxMin(a, 5);
			Assert::AreEqual(t, 3);
		}
	};
}