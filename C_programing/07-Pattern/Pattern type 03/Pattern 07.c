#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter Row number=");
    scanf("%d",&n);

    for(row=1; row<=n; row++)
    {
        for(col=1; col<=row; col++)
        {
            printf("%d",col);
        }
        printf("\n");
    }

    for(row=n-1; row>=1; row--)
    {
        for(col=1; col<=row; col++)
        {
            printf("%d",col);
        }
        printf("\n");
    }

    return 0;
}
/*same vabe amra baki gula exchange kore bar korte parboo,,
like print *,#,col%2 kore */
