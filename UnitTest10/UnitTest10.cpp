#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.2.рек/Lab_06.2.рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10
{
	TEST_CLASS(UnitTest10)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[6];
			create(a, 0, 6, 10);
			int exp[6] = { 10,11,12,13,14,15 };
			for (int i = 0; i < 6; i++)
				Assert::AreEqual(exp[i], a[i]);
		}
		TEST_METHOD(TestMethod2)
		{
			int a[2];
			create(a, 0, 2, 5);
			swap_elements(a, 0, 2);
			Assert::AreEqual(6, a[0]);
			Assert::AreEqual(5, a[1]);
		}
		TEST_METHOD(TestMethod3)
		{
			int a[6];
			create(a, 0, 6, 1);
			swap_elements(a, 0, 6);
			int exp[6] = { 2,1,4,3,6,5 };
			for (int i = 0; i < 6; i++)
				Assert::AreEqual(exp[i], a[i]);
		}
		TEST_METHOD(TestMethod4)
		{
			int a[5];
			create(a, 0, 5, 0);
			swap_elements(a, 0, 5);
			int exp[5] = { 1,0,3,2,4 };
			for (int i = 0; i < 5; i++)
				Assert::AreEqual(exp[i], a[i]);
		}
	};
}


			
		
	

		
