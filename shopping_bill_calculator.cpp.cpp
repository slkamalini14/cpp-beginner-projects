#include<iostream>
using namespace std;
int main()
{
    string product_name;
    int quantity_purchased;
    float price ,total_amount;
    cout<<"Enter the product name : ";
    cin>>product_name;
    cout<<"\nEnter the quantity purchased : ";
    cin>>quantity_purchased;
    cout<<"\nEnter the price per item : ";
    cin>>price;
    total_amount = quantity_purchased * price;
    cout<<"\n-----SHOPPING BILL-----"<<endl;
    cout<<"Product Name : "<<product_name<<endl;
    cout<<"Quantity purchased : "<<quantity_purchased<<endl;
    cout<<"Price per item : "<<price<<endl;
    cout<<"Total amount is : "<<total_amount<<endl;
    return 0;

}