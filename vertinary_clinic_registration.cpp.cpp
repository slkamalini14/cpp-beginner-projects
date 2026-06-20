#include<iostream>
using namespace std;
int main()
{
    string pet_name , animal_type ;
    int age;
    float weight;
    cout<<"Enter the Pet Name        :  ";
    cin>>pet_name;
    cout<<"\nEnter the Animal Type   :  ";
    cin>>animal_type;
    cout<<"\nEnter the Pet Age       :  ";
    cin>>age;
    cout<<"\nEnter the Pet Weight    :  ";
    cin>>weight;

    cout<<"\n------------VERTINARY CLINIC REGISTRATION------------\n";
    cout<<"Pet Name      :  "<<pet_name<<endl;
    cout<<"Animal Type   :  "<<animal_type<<endl;
    cout<<"Pet Age       :  "<<age<<endl;
    cout<<"Pet weight    :  "<<weight<<" kg"<<endl;
    cout<<"-------------------------------------------------------";
    return 0;

}