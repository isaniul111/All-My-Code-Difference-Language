#include<iostream>
#include<cmath>
using namespace std;

#define PI 3.1416

int main()
{
    int radious;
    cout<<"Enter the radious of the sphare:";
    cin>>radious;
    double volume=(4*PI*pow(radious,3)/3);
    cout<<"The Volume of the sphere is:"<<volume<<endl;
    return 0;
}