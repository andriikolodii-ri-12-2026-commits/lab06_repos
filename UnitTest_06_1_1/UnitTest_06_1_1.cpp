#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_1_1/Lab_06_1_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_06_1_1
{
	TEST_CLASS(UnitTest_06_1_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int p[5] = { -4, 3, -6, -1, 8 };
			int t = Count(p, 5);
			Assert::AreEqual(t, 2);
		}
	};
}