
#include <iostream>

int main()
{
    int grade;

    std::cout << "Enter the grade: ";
    std::cin >> grade;

    if (grade < 0 || grade > 100)
    {
        std::cout << "Invalid grade";
    }
    else if (grade >= 90)
    {
        std::cout << "Grade A";
    }
    else if (grade >= 80)
    {
        std::cout << "Grade B";
    }
    else if (grade >= 70)
    {
        std::cout << "Grade C";
    }
    else if (grade >= 60)
    {
        std::cout << "Grade D";
    }
    else
    {
        std::cout << "Fail";
    }

    return 0;
}
