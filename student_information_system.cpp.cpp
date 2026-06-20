#include <iostream>
using namespace std;
int main()
{
    int age;
    string name;
    float cgpa;
    cout<<"Enter the student name : ";
    cin>>name;
    cout<<"Enter the age : ";
    cin>>age;
    cout<<"Enter the CGPA : ";
    cin>>cgpa;

    cout<<"\n------STUDENT INFORMATION SYSTEM-----\n";
    cout<<"Student name : "<<name<<endl;
    cout<<"Student age  : "<<age<<endl;
    cout<<"Student CGPA : "<<cgpa<<endl;
    return 0;
}