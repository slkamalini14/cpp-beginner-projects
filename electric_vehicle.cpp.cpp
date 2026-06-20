#include<iostream>
using namespace std;
int main()
{
    int vehicle_num;
    char charging_porttype;
    float units_consumed;
    cout<<"Enter the vehicle number : ";
    cin>>vehicle_num;
    cout<<"\n Enter the charging port type : ";
    cin>>charging_porttype;
    cout<<" \n Enter the units consumed : ";
    cin>>units_consumed;

    cout<<"\n******CHARGING SUMMARY******\n ";
    cout<<"Vehicle number : "<<vehicle_num<<endl;
    cout<<"charging port  : "<<charging_porttype<<endl;
    cout<<"units consumed : "<<units_consumed<<endl;
    
    cout<<"----------------------------------------";
}