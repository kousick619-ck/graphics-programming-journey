// Day01_Fundamentals.cpp : Defines the entry point for the application.
//


#include <iostream>
#include <string>
#include <iomanip>


int main()
{ 
	std::string Name;

	std::cout << "Enter your name:";
	std::cin >> Name;

	int Age;

	std::cout << "Enter your age:";
	std::cin >> Age;

	float Height;
	
	std::cout << "Enter your Height:";
	std::cin >> Height;

	bool learningCpp;

	std::cout << "Enter true/false:";
	std::cin >> std::boolalpha >> learningCpp;

	std::cout << "thank you for entering your data" << '\n';
	std::cout << "\n===== USER PROFILE =====\n";
	std::cout << "Name: " << Name << '\n';
	std::cout << "Age: " << Age << '\n';
	std::cout << "Height: " << std::fixed
		<< std::setprecision(2) << Height << " meters\n";
	std::cout << "Learning C++: " << std::boolalpha
		<< learningCpp << '\n';
	std::cout << "========================\n";
	std::cout << "thank you for entering your data" << '\n';

  return 0;
}

