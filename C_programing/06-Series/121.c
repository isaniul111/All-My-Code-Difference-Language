/*      1+2+3+....+N
        a=1 sonkha jekhan theke suru sekhan er number "a=1"
        2+4+6+.....+N
        a=2 hobe..
        tokhon a=a+2 hobe;
*/
#include<stdio.h>
int main()
{
    int n,sum=0,a=1;
    printf("Enter last number:");
    scanf("%d",&n);

    printf("1+2+3+......+%d",n);

    while(a<=n)
    {
        sum=sum+a;
        a=a+1;
    }
    printf("=%d\n",sum);


    getch();
}
