
//implement a program to demonstrate the use of inline function, default arguments and function overloading 

#include <iostream>
using namespace std;

// Inline Function
inline int square(int x)
{
    return x * x;
}

// Function with Default Arguments
int add(int a, int b = 10)
{
    return a + b;
}

// Function Overloading
int multiply(int a, int b)
{
    return a * b;
}

float multiply(float a, float b)
{
    return a * b;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    // Inline Function
    cout << "Square of " << num << " = " << square(num) << endl;

    // Default Arguments
    cout << "Addition using default argument: " << add(num) << endl;
    cout << "Addition with both arguments: " << add(num, 20) << endl;

    // Function Overloading
    cout << "Multiplication of integers: " << multiply(5, 4) << endl;
    cout << "Multiplication of floats: " << multiply(2.5f, 4.2f) << endl;

    return 0;
}
