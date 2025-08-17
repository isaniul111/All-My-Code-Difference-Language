#include<stdio.h>
int main()
{
    int col,row,n;
    printf("Enter N=");
    scanf("%d",&n);
    //loop for row
    for(row=1; row<=n; row++)
    {
        //loop for sapce

        for(col=1; col<=n-row; col++)
        {
            printf(" ");
        }
        //loop for print "*":
        for(col=1; col<=2*row-1; col++)
        {
            printf("*",col);
        }
        printf("\n");
    }


    return 0;
}
