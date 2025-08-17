#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter number of row:");
    scanf("%d",&n);
    //loop for number of row
    for(row=n;row>=1;row--)
    {   //loop for space
        for(col=1;col<=n-row;col++)
        {
            printf(" ");
        }
        //loop for print "*"
        for(col=1;col<=2*row-1;col++)
        {
            printf("*");
        }
        printf("\n");
    }


}
