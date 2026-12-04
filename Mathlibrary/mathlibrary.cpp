#include "mathlibrary.h"
#include <stdexcept>

namespace MathLibrary
{
    int Add(int a, int b)
    {
        return a + b;
    }
    int Subtract(int a, int b)
    {
        return a - b;
    }
    int Multiply(int a, int b)
    {
        return a * b;
    }
    double Divide(double a, double b)
    {
        if (b == 0)
        {
            throw std::invalid_argument("Cannot divide by zero!");
        }
        return a / b;
    }
}