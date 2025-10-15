#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../5.3/5.3.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest7
{
	TEST_CLASS(UnitTest7)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double tol = 1e-6;

			// |x| >= 1
			Assert::AreEqual((1 + cos(1.0)) / exp(-2 * 1.0), h(1.0), tol);
			Assert::AreEqual((1 + cos(2.0)) / exp(-2 * 2.0), h(2.0), tol);

			// |x| < 1
			double x = 0.5;
			double S = x, a = x;
			for (int n = 1; n <= 5; n++) {
				double R = (x * x * x) / ((3.0 * n + 1) * (3.0 * n) * (3.0 * n - 1));
				a *= R;
				S += a;
			}
			Assert::AreEqual(S, h(0.5), tol);
		}
	};
}
