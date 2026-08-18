#include <iostream>
using namespace std;

class example{
    public:
    int a;

    example add(example Ea, example Eb)
    {
        example Ec;
        Ec.a=Ea.a+Eb.a;


        return Ec;
    }
};

int main(){
    example E1,E2,E3;
    E1.a=50;
    E2.a=100;
    E3.a=0;

    cout<<"Initial values \n";
    cout<<"Value of object 1:"<<E1.a<<"\n& object2:"<<E2.a<<"\n& object2:"<<E3.a<<"\n";

    E3=E3.add(E1,E2);

    cout<<"new values \n";
    cout<<"Value of object 1:"<<E1.a<<"\n& object2:"<<E2.a<<"\n& object3:"<<E3.a<<"\n\n";


    return 0;
}