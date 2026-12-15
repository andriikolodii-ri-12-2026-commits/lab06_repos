#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2_2/Lab_06_2_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_06_2_2
{
	TEST_CLASS(UnitTest_06_2_2)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int a[5] = { 3, -7, 10, 0, 2 };
			int t = SumMaxMin(a, 5, 0, a[0], a[0]);
			Assert::AreEqual(t, 3);
		}
	};
}