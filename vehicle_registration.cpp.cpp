#include<iostream>
using namespace std;
int main()
{
    string owner_name;
    int vehicle_num , vehicle_age;
    cout<<"Enter the vehicle's owner name  :  ";
    cin>>owner_name;
    cout<<"\nEnter the vehicle's number    :  ";
    cin>>vehicle_num;
    cout<<"\nEnter the vehicle's age       :  ";
    cin>>vehicle_age;

    cout<<"\n------------VEHICLE REGESTRATION DETAILS------------\n";
    cout<<"Vehicle's Owner Name    :   "<<owner_name<<endl;
    cout<<"Vehicle's Number        :   "<<vehicle_num<<endl;
    cout<<"Vehicle's age           :   "<<vehicle_age<<endl;
    cout<<"----------------------------------------------------";
    return 0;
}