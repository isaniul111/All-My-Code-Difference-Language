#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter absolute number :";
    cin>>n;

    if (n>51)
    {
        int a=n-51;
        cout<< a*3;
    }
    else 
        {
            if(n<51)
            {
                int b=51-n;
                cout<<b<<endl;
            }
        }
    
    return 0;
}