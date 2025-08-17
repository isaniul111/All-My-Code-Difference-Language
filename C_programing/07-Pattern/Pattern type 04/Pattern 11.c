#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter N=");
    scanf("%d",&n);

    for(row=1; row<=n; row++)
    {
        //printing space:
        for(col=1; col<=n-row; col++)
        {
            printf(" ");
        }
        //printing number:
        for(col=1; col<=row; col++)
        {
            printf("%d",col%2);
        }
        printf("\n");
    }

    return 0;
}
