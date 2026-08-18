#include <iostream>
using namespace std;

class Example {
    public:
    int a; //member data
    void add(Example E) // this function will take an obj as an argument
    {
        a=a+E.a;

    }
};

int main()
{
    Example E1, E2;
    E1.a=50;
    E2.a=100;

    cout<<"Initial values \n";
    cout<<"Value of object 1:"<<E1.a<<"\n& object2:"<<E2.a<<"\n\n";

    //passing object as an argument to function add()

    E2.add(E1);

    cout<<"New values \n";
    cout<<"Value of object 1:"<<E1.a<<"\n& object2:"<<E2.a<<"\n\n";

    return 0;
}