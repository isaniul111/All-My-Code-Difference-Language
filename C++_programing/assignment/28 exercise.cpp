#include <iostream>
using namespace std;

bool test(int n)
{
    return n%13==0||n%13==1;
}

int main() 
{
    cout<<test(13)<<endl; 
    cout<<test(14)<<endl; 
    cout<<test(27)<<endl; 
    cout<<test(41)<<endl; 

    return 0; 
}
