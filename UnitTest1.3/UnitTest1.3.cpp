#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.3/Money.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest13
{
	TEST_CLASS(UnitTest13)
	{
	public:
		
		TEST_METHOD(TestInitSuccess)
		{
			Money m;
			bool result = m.Init(15, 6);

			Assert::IsTrue(result);
			Assert::AreEqual(15L, m.GetHryv());
			Assert::AreEqual((unsigned char)6, m.GetKop());
		}

		TEST_METHOD(TestAddition)
		{
			Money m1, m2;

			m1.Init(13, 67);
			m2.Init(37, 3);

			Money sum = m1.Add(m2);
			Assert::AreEqual(50L, sum.GetHryv());
			Assert::AreEqual((unsigned char)70, sum.GetKop());
		}
		TEST_METHOD(TestDivide)
		{
			Money m1, m2;

			m1.Init(10, 0);
			m2.Init(2,50);

			double expected = 4.0;
			double actual = m1.Divide(m2);

			Assert::AreEqual(expected, actual, 0.000001);
		}
		TEST_METHOD(TestDivideByDouble)
		{
			Money m;
			m.Init(12,50);
			double divisor = 2.5;

			Money result = m.DivideByDouble(divisor);

			Assert::AreEqual(5L, result.GetHryv());
			Assert::AreEqual((unsigned char)0, result.GetKop());

		}
	};
}
