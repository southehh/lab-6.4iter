#include "pch.h"
#include "CppUnitTest.h"
#include "../pr6.4it/pr6.4it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double a[5] = { 5.1,-591,0,14,5 };
			double mul = 1;
			for (int i = 0;i < 5;i++) {
				if (a[i] > 0) mul *= a[i];

			}

			Assert::AreEqual(mul, mulPos(a, 5));
		}
	};
}
