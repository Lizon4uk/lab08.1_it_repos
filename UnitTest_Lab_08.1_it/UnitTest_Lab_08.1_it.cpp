#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_08.1_it/Lab_08.1_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab081it
{
	TEST_CLASS(UnitTestLab081it)
	{
	public:
		
		TEST_METHOD(TestCountFunction)
		{
			char str[] = "--+++=--==";
			int kPlus = 0, kMinus = 0, kEq = 0;

			Count(str, kPlus, kMinus, kEq);

			Assert::AreEqual(3, kPlus);
			Assert::AreEqual(4, kMinus);
			Assert::AreEqual(3, kEq);
		}
		TEST_METHOD(TestChangeFunction)
		{
			char str[101] = "++--==+-=";
			char expected[101] = "***" "***" "***" "+-=";

			char* result = Change(str);

			Assert::AreEqual(expected, result);
			Assert::AreEqual(expected, str);

			delete[] result;
		}
	};
}