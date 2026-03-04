#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_1_6_oop/lab_1_6_oop.cpp"
#include "../Elipse.h"
#include "../Elipse.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			Elipse g;
			g.Init(5.0, 3.0);

			double expected = 47.1;
			double actual = g.Area();

			Assert::AreEqual(expected, actual, 0.001);
		}
	};
}
