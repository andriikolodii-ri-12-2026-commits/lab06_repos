#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_3_2/Lab_06_3_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_06_3_2
{
	TEST_CLASS(UnitTest_06_3_2)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int a[6] = { 2, -3, 0, 7, -4, 5 };
			int t1 = Count(a, 6, 0);
			Assert::AreEqual(t1, 3);
			int t2 = Count<int>(a, 6, 0);
			Assert::AreEqual(t2, 3);
		}
	};
}