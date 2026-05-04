// COMBINED TASK (TEMPLATES + EXCEPTION HANDLING)
// Task Description:
// Develop a Generic Calculator System using:

// ✔ Templates
// ✔ Exception Handling

// Requirements:
// Accept two numbers (any type)

// Perform:

// Addition
// Subtraction
// Multiplication
// Division
// Handle:

// Division by zero exception
// Invalid inputs

#include <iostream>
using namespace std;

template <class T>

class calculator
{
private:
    T num1;
    T num2;

public:
    calculator(T n1, T n2)
    {
        num1 = n1;
        num2 = n2;
    }

    T addition()
    {
        return num1 + num2;
    }

    T subtraction()
    {
        return num1 - num2;
    }

    T multiply()
    {
        return num1 * num2;
    }

    T division()
    {
            if (num2 == 0)
            {
                throw "Error : Number 1 cannot be divisible by zero";
            }
            else
            {
                return num1 / num2;
            }
    }
};

int main()
{
    try
    {
        calculator<int> c1(4, 0);

        cout << "Addition : " << c1.addition() << endl;
        cout << "Subtraction : " << c1.subtraction() << endl;
        cout << "Multiplication : " << c1.multiply() << endl;
        cout << "Division : " << c1.division() << endl;
    }
    catch (const char *message)
    {
        cout << message << endl;
    }
}