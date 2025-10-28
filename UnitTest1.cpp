#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1.int.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// оголошуємо функції, які є в lab6.1.cpp
extern int countElements(const int arr[], int size);
extern int sumElements(const int arr[], int size);
extern void replaceWithZero(int arr[], int size);

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestArrayFunctions)
		{
			const int size = 5;
			int arr[size] = { 5, 6, 13, 17, 26 }; // тестовий масив

			// Перевірка countElements
			int count = countElements(arr, size);
			Assert::AreEqual(2, count); // 5 та 17 задовольняють критерій

			// Перевірка sumElements
			int sum = sumElements(arr, size);
			Assert::AreEqual(22, sum); // 5 + 17 = 22

			// Перевірка replaceWithZero
			replaceWithZero(arr, size);
			int expectedArr[size] = { 0, 6, 13, 0, 26 };
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArr[i], arr[i]);
			}
		}

	};
}
