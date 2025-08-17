#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter the number of row:");
    scanf("%d",&n);
    //loop for number of row
    for(row=1; row<=n; row++)
    {   //loop for space
        for(col=1; col<=n-row; col++)
        {
            printf(" ");
        }
        //loop for print "*"
        for(col=1; col<=row; col++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
