#include<iostream>
using namespace std;
int main()
{
    string customer_name;
    double account_number;
    long long account_balance;
    cout<<"Enter the customer name : ";
    cin>>customer_name;
    cout<<"\nEnter the account number : ";
    cin>>account_number;
    cout<<"\nEnter the account balance : ";
    cin>>account_balance;

    cout<<"\n******** BANK ACCOUNT INFORMATION ********\n";
    cout<<"Customer Name   :  "<<customer_name<<endl;
    cout<<"Account Number  : "<<account_number<<endl;
    cout<<"ACcount Balance : "<<account_balance<<endl;
    cout<<"------------------------------------------------";
    return 0;
}