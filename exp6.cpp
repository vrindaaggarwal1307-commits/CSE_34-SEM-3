//develop a program to demonstrate different types of constructors and destructor behaviour in object lifecycle management.

#include <iostream>
using namespace std;

class Demo
{
    int x;

public:
    Demo()
    {
        x = 0;
        cout << "Default Constructor called" << endl;
    }

    Demo(int a)
    {
        x = a;
        cout << "Parameterized Constructor called: x = " << x << endl;
    }

    Demo(const Demo &obj)
    {
        x = obj.x;
        cout << "Copy Constructor called: x = " << x << endl;
    }
    void display()
    {
        cout << "Value of x = " << x << endl;
    }

    ~Demo()
    {
        cout << "Destructor called for x = " << x << endl;
    }
};

int main()
{
    cout << "Object Lifecycle Begins\n\n";

   
    Demo obj1;
    obj1.display();

    cout << "\n";


    Demo obj2(10);
    obj2.display();

    cout << "\n";

   
    Demo obj3(obj2);
    obj3.display();

    cout << "\nObject Lifecycle Ends\n";

    return 0;
}