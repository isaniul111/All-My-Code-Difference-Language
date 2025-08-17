#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter 1st number";
    cin>>a;
    cout<<"Enter 2nd number";
    cin>>b;
    cout<<"Before swap the numbers are"<<a <<"\t"<<b<<endl;
    swap(a,b);
    cout<<"After awap the number is:"<<a<<"\t"<<b<<endl;
    return 0;
}