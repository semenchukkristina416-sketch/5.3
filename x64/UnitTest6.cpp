#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

#include "../lab_5.2/lab_5.2.cpp"

// Оголошення функцій (тільки якщо вони не у .h файлі)
double S(const double x, const double eps, int& n, double s);
double A(const double x, const int n, double a);

namespace UnitTest6
{
	TEST_CLASS(UnitTest6)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double eps = 1e-6;
			double tol = 1e-4;
			double s;
			int n;

			s = S(0.0, eps, n, 0.0);
			Assert::AreEqual(exp(-0.0), s, tol, L"x=0");

			s = S(1.0, eps, n, 0.0);
			Assert::AreEqual(exp(-1.0), s, tol, L"x=1");

			s = S(2.0, eps, n, 0.0);
			Assert::AreEqual(exp(-2.0), s, tol, L"x=2");

			s = S(0.5, eps, n, 0.0);
			Assert::AreEqual(exp(-0.5), s, tol, L"x=0.5");
		}
	};
}
