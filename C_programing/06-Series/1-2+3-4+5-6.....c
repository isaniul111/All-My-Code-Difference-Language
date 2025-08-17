// sum= 1-2+3-4+5-6+....
// odd-even= (1+3+5+7.....)-(2+4+6+8.....)
#include<stdio.h>
int main()
{
    int n,i,even=0,odd=0;
    printf("Enter last number:");
    scanf("%d",&n);

    for(i=1; i<=n; i++)
    {
        if(i%2==0)
            even=even+i;
        else
            odd=odd+i;
    }
    printf("Result=%d\n",odd-even);


    getch();
}
