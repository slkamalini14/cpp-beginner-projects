#include<iostream>
using namespace std;
int main()
{
    string name;
    int id;
    double salary;
    cout<<"Enter the employee name : ";
    cin>>name;
    cout<<"Enter the employee ID : ";
    cin>>id;
    cout<<"Enter the employee's monthly salary : ";
    cin>>salary;

    cout<<"\n*****EMPLOOYEE SALARY DETAILS*****\n";
    cout<<"Employee name : "<<name;
    cout<<"\nEmployee ID : "<<id;
    cout<<"\nEmployee's monthly salary : "<<salary;
    return 0;

}