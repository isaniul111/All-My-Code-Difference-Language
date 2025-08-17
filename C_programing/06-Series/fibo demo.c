#include<stdio.h>
int main()
{
    int n,fibo,i,first=0,second=1;  //i =0 theke suru hoiche tai i =0 ;
    printf("Enter last number:");
    scanf("%d",&n);

   for(i=0; i<n; i++)
    {
        if(i<=1)
            fibo=i;

        else  //main line start hare.
        {
            fibo=first+second;
            first=second;
            second=fibo;
        }

        printf("%d\t",fibo);

    }
    return 0;
}
