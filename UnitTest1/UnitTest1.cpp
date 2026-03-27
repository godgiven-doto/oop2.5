#include "pch.h"
#include "CppUnitTest.h"
#include "../oop2.5/Date.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace DateUnitTests
{
	TEST_CLASS(DateTests)
	{
	public:

		TEST_METHOD(TestDateComparison)
		{
			// ѕерев≥рка, що 2024 р≥к б≥льше за 2023
			Date d1(2024, 1, 1);
			Date d2(2023, 12, 31);
			Assert::IsTrue(d1 > d2);

			// ѕерев≥рка при однакових роках, але р≥зних м≥с€ц€х
			Date d3(2024, 5, 1);
			Date d4(2024, 4, 30);
			Assert::IsTrue(d3 > d4);

			// ѕерев≥рка при однакових роках ≥ м≥с€ц€х, але р≥зних дн€х
			Date d5(2024, 5, 15);
			Date d6(2024, 5, 10);
			Assert::IsTrue(d5 > d6);
		}

		TEST_METHOD(TestDateEquality)
		{
			Date d1(2026, 3, 27);
			Date d2(2026, 3, 27);
			Assert::IsTrue(d1 == d2);
		}

		TEST_METHOD(TestTriadIncrements)
		{
			// ѕерев≥рка, що ≥нкремент дати зм≥нюЇ внутр≥шню тр≥аду
			Date d(2020, 10, 10);
			++d;
			// ѕ≥сл€ преф≥ксного ++ вс≥ пол€ мають зб≥льшитись на 1 (за нашою реал≥зац≥Їю)
			Assert::AreEqual(2021, d.getTriad().getFirst());
			Assert::AreEqual(11, d.getTriad().getSecond());
			Assert::AreEqual(11, d.getTriad().getThird());
		}

		TEST_METHOD(TestDateToString)
		{
			Date d(2025, 12, 31);
			string s = (string)d;
			// ѕерев≥рка формату "2025.12.31"
			Assert::AreEqual(string("2025.12.31"), s);
		}

		TEST_METHOD(TestAssignmentOperator)
		{
			Date d1(2024, 1, 1);
			Date d2;
			d2 = d1;
			Assert::AreEqual(d1.getTriad().getFirst(), d2.getTriad().getFirst());
			Assert::IsTrue(d1 == d2);
		}
	};
}