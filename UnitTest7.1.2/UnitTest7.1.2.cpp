#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_7.1_рек/lab_07_1_rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest712
{
	TEST_CLASS(UnitTest712)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int rowCount = 7;
			const int colCount = 6;

			int** t = new int* [rowCount];
			for (int i = 0; i < rowCount; i++)
				t[i] = new int[colCount];


			int data[rowCount][colCount] = {
				{46, -26, -1, -7,38, -9},
				{-1, -8, -17,49,28,23},
				{24,12,50,10,29,44},
				{39, -5,13, -2, -1, -10},
				{15,45,37,-22,9, 8},
				{46, 1, -4, -28, -11, 40},
				{-37,  25, -33, -21, -36, -39}
			};

			for (int i = 0; i < rowCount; i++)
				for (int j = 0; j < colCount; j++)
					t[i][j] = data[i][j];

			int S = 0;
			int k = 0;

			Calc(t, rowCount, colCount,0,0, S, k);
			Assert::AreEqual(128, S, L"Неправильна сума елементів");
			Assert::AreEqual(36, k, L"Неправильна кількість елементів");

			for (int i = 0; i < rowCount; i++)
				delete[] t[i];
			delete[] t;

		}
	};
}
