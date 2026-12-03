// Static_array.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{

	constexpr std::size_t ARR_LENGTH = 20;
	constexpr int MIN_LESSON = 1;
	constexpr int MAX_LESSON = static_cast<int>(ARR_LENGTH);
	constexpr int MIN_MARK = 1;
	constexpr int MAX_MARK = 5;

	int marks[ARR_LENGTH] = {}; // Использую сырой массив, а не контейнер

	int lesson_number = 0;
	int mark = 0;

	std::cout << "Lesson for mark insert in range " << MIN_LESSON << " - " << MAX_LESSON << ": ";

   // Корректность ввода проверил сразу в условии. Можно проверять ещё на дроби, лишние пробелы, текст после цифры
	if (!(std::cin >> lesson_number) || lesson_number < MIN_LESSON || lesson_number > MAX_LESSON)
	{
		std::cerr << "Error: Invalid lesson number! Try again!\n";
		return 1;
	}

	std::cout << "Necessary mark in range " << MIN_MARK << " - " << MAX_MARK << ": ";

	// Снова корректность ввода проверил сразу в условии
	if (!(std::cin >> mark) || mark < MIN_MARK || mark > MAX_MARK)
	{
		std::cerr << "Error: Invalid mark value! Try again!\n";
		return 1;
	}

	marks[lesson_number - 1] = mark;

	for (std::size_t i = 0; i < ARR_LENGTH; i++)
	{
		if (marks[i] == 0) {
			std::cout << "lesson " << (i + 1) << " has no mark\n";
		}
		else {
			std::cout << "lesson " << (i + 1) << " mark is " << marks[i] << '\n';
		}


	}

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
