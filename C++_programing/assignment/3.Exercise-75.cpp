#include<iostream>
#include<cmath>
using namespace std;

#define max 1000

int prime (int n)
{
    int count=0,sum=0;
    for(int i=3;i<=max;i++)
    {
        for(int j=2;j<=i/2;j++)
        {
            if(i%j!=0)
            {
                count++;
                if(count!=n)
                {
                    sum+=i;
                }
                else
                {
                    return sum;
                }

            }
        }
    }
}
int main()
{
    int n;
    cout<<"Enter the range of prime numbers:";
    cin>>n;

    int result=prime(n);
    cout<<"The sum of 1st "<<n<<" numbers is: "<<result;

    return 0;
}