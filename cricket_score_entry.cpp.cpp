#include<iostream>
using namespace std;
int main()
{
    string name;
    int total_runs,total_matches;
    cout<<"Enter the player name : ";
    cin>>name;
    cout<<"Enter the runs scored : ";
    cin>>total_runs;
    cout<<"Enter the number of matches : ";
    cin>>total_matches;
    
    cout<<"\n-----CRICKET SCORE ENTRY-----\n";
    cout<<"Player Name : "<<name<<endl;
    cout<<"Runs scored : "<<total_runs<<endl;
    cout<<"Number of matches : "<<total_matches<<endl;
    return 0;
    
}