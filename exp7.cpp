//Implement a program using static members and friend functions to illustrate shared data and controlled access.

#include <iostream>
using namespace std;

class Demo
{
    int x;
    static int count; // Static member

public:
    Demo()
    {
        x = 0;
        count++;
    }

    Demo(int a)
    {
        x = a;
        count++;
    }

    // Friend function declaration
    friend void displayCount();
};

// Definition of static member
int Demo::count = 0;

// Friend function definition
void displayCount()
{
    cout << "Number of objects created: " << Demo::count << endl;
}

int main()
{
    cout << "Static Members and Friend Functions\n\n";

    Demo obj1;
    Demo obj2(10);
    Demo obj3(20);

    displayCount(); // Call friend function

    return 0;
}
