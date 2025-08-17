#include<stdio.h>
int main()
{
    int col,row,n;
    printf("Enter number of row:");
    scanf("%d",&n);
    //loop for row
    for(row=1;row<=n;row++)
    {
        //loop for space
        for(col=1;col<=n-row;col++)
        {
            printf(" ");
        }
        //loop for print
        for(col=1;col<=2*row-1;col++)
        {
            printf("%d",row);
        }
        printf("\n");
    }
    //loop for down pyramid
    for(row=n-1;row>=1;row--)
    {
        for(col=1;col<=n-row;col++)
        {
            printf(" ");
        }
        for(col=1;col<=2*row-1;col++)
        {
            printf("%c",row+64);
        }
        printf("\n");
    }

    return 0;
}

