
//create a class student and store details of 5 students wit 5 attributes and display all of it.


#include <iostream>
using namespace std;

class Student {
    public: 
    string name;
    int age;
    int roll_number;
    int marks;
    string address;
};

int main() {
    Student s1, s2, s3, s4, s5;
    s1.name = "Vedansh";
    s1.age = 18;
    s1.roll_number = 303;
    s1.marks = 95;
    s1.address = "Modinagar";


    s2.name = "Vedanshi";
    s2.age = 19;
    s2.roll_number = 304;
    s2.marks = 90;
    s2.address = "Modipuram";

    s3.name = "Vedant";
    s3.age = 18;
    s3.roll_number = 305;
    s3.marks = 97;
    s3.address = "Meerut";


    s4.name = "Vijay";
    s4.age = 19;
    s4.roll_number = 306;
    s4.marks = 89;
    s4.address = "Mizoram";


    s5.name = "Vedprakash";
    s5.age = 20;
    s5.roll_number = 307;
    s5.marks = 93;
    s5.address = "Delhi";


    Student students[5] = {s1, s2, s3, s4, s5};

    cout << "Student Details:\n\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Student " << i + 1 << endl;
        cout << "Name    : " << students[i].name << endl;
        cout << "Roll No : " << students[i].roll_number << endl;
        cout << "Age     : " << students[i].age << endl;
        cout << "Address : " << students[i].address << endl;
        cout << "Marks   : " << students[i].marks << endl;
        cout << "--------------------------" << endl;
    }


}