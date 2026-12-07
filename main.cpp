#include <iostream>
#include "mathlibrary/mathlibrary.h"

int main()
{
    std::cout << "Addition: " << MathLibrary::Add(10, 5) << std::endl;
    std::cout << "Subtraction: " << MathLibrary::Subtract(10, 5) << std::endl;
    std::cout << "Multiplication: " << MathLibrary::Multiply(10, 5) << std::endl;
    std::cout << "Division: " << MathLibrary::Divide(10, 5) << std::endl;
    std::cout<<"hello world";
    return 0;
}