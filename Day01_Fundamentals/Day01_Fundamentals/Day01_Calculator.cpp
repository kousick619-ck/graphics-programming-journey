#include <iostream>


int main()
{
	int number1;
	int number2;

	std::cout << "enter first number: ";
	std::cin >> number1;

	std::cout << "enter secound number: ";
	std::cin >> number2;


	std::cout << "sum:" << number1 + number2 << '\n';
	std::cout << "sub:" << number1 - number2 << '\n';
	std::cout << "product:" << number1 * number2 << '\n';
	if (number2 != 0)
	{
		std::cout << "division: " << number1 / number2 << '\n';
		std::cout << "reminder: " << number1 % number2 << '\n';
	}
	else
	{
		std::cout << "cannot divide by zero!\n";
	}

	return 0;



}

