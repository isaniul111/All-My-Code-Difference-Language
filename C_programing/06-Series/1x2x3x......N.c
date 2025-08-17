#include<stdio.h>
int main()
{
    int n,i,sum=1;
    printf("Enter last number:");
    scanf("%d",&n);

    for(i=1; i<=n; i=i+1)
    {
        sum=sum*i;// main line ekhane

    }
    printf("=%d",sum);


    getch();
}
