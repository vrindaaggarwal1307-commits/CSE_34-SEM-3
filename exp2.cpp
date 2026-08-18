//make a function and then call it by value and also by reference.

#include <iostream>
using namespace std;

// Function using Call by Value
void callByValue(int x)
{
    x = x + 10;
    cout << "Value inside callByValue(): " << x << endl;
}

// Function using Call by Reference
void callByReference(int &x)
{
    x = x + 10;
    cout << "Value inside callByReference(): " << x << endl;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    cout << "\nOriginal value: " << num << endl;

    // Call by Value
    callByValue(num);
    cout << "Value after callByValue(): " << num << endl;

    // Call by Reference
    callByReference(num);
    cout << "Value after callByReference(): " << num << endl;

    return 0;
}