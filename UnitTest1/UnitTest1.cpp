#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_5.5.cpp"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{

			const int m = 12345;
			const int a = 251;
			const int b = 173;
			const int c = 97;

			int v_prev2 = 10;
			int v_prev1 = 20;

			long long temp_calc = static_cast<long long>(a) * v_prev1 +
				static_cast<long long>(b) * v_prev2 + c;
			int expected = temp_calc % m;

			int v_new = (a * v_prev1 + b * v_prev2 + c) % m;

			Assert::AreEqual(expected, v_new);
		}
	};
}