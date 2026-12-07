#include <iostream>

int main()
{
    int age;

    std::cout << "enter your age: ";
    std::cin >> age;


    if (age < 0)
    {

        std::cout << "invalid age";
    }
    else if (age < 13)
    {
        std::cout << "child";

    }
    else if(age <= 19)
    {
        std::cout << "teenager";

    }
    else
    {
        std::cout << "adult";
    }
    
    return 0;
}