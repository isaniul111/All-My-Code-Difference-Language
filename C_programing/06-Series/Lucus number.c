#include<stdio.h>
int main()
{

    int n,i,a=2,b=1,luc;
    printf("Enter last lucus number:");
    scanf("%d",&n);

    for(i=2; i<n; i++)
    {
        if(i==0)
            printf("2\n",i);
        else if(i==1)
            printf(" 1\n",i);
        else
        {
            luc=a+b;
            a=b;
            b=luc;
        }
        printf("%d\n",luc);

    }


    getch();


}
