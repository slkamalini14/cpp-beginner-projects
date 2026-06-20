#include<iostream>
using namespace std;
int main()
{
    string name;
    int age;
    float weight;
    cout<<"Enter the patient's name     :  ";
    cin>>name;
    cout<<"\nEnter the patient's age    :  ";
    cin>>age;
    cout<<"\nEnter the patient's weight :  ";
    cin>>weight;

    cout<<"\n------------HOSPITAL PATIENT RECORD-----------\n";
    cout<<"Patient's Name   :  "<<name<<endl;
    cout<<"Patient's Age    :  "<<age<<endl;
    cout<<"Patient's weight :  "<<weight<<"kg"<<endl;
    cout<<"------------------------------------------------";
    return 0;
}