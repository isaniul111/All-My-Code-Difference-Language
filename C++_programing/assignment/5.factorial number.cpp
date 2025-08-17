#include<iostream>
using namespace std;
int factorial(int n)
{
    if(n>1)
    {
        return n*factorial(n-1);
    }
    else 
        return 1;

    
}
int main()
{
    cout<<"Input the number for factorial:"<<endl;
    int n;
    cin>>n;
    cout<<"The factorial vale is: "<<factorial(n)<<endl;
}
