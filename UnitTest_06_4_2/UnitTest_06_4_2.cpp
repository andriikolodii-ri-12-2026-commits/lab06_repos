#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_4_2/Lab_06_4_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_06_4_2
{
	TEST_CLASS(UnitTest_06_4_2)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double a[5] = { 1.5, -6, 2, -0.5, 3 };
			double t = Product(a, 5, 2);
			Assert::AreEqual(t, -3.0);
		}
	};
}