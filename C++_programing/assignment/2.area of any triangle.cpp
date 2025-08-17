#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    double a,b,c;
    cout<<"Enter the length of a of the tringle:";
    cin>>a;
    cout<<"Enter the length of b of the tringle:";
    cin>>b;
    cout<<"Enter the length of c of the tringle:";
    cin>>c;

    double s=(a+b+c)/2;

    double area=sqrt(s*(s-a)*(s-b)*(s-c));

    cout<<"The tringle area is :"<<area<<endl;
    return 0;
    
}