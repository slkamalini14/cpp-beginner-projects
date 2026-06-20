#include<iostream>
using namespace std;
int main()
{
    string farmer_name , crop_name;
    float field_area , yield;
    cout<<"Enter the Farmer Name       :  ";
    cin>>farmer_name;
    cout<<"\nEnter the Crop Name       :  ";
    cin>>crop_name;
    cout<<"\nEnter the Field Area      :  ";
    cin>>field_area;
    cout<<"\nEnter the Expected Yield  :  ";
    cin>>yield;
    
    cout<<"\n------------SMART AGRICULTURE SYSTEM------------\n";
    cout<<"Farmer Name     :  "<<farmer_name<<endl;
    cout<<"Crop Name       :  "<<crop_name<<endl;
    cout<<"Field Area      :  "<<field_area<<" acres"<<endl;
    cout<<"Expected yield  :  "<<yield<<" tons"<<endl;
    cout<<"-------------------------------------------------";
    return 0;

}