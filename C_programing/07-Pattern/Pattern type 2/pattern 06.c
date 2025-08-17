#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter Row number=");
    scanf("%d",&n);
    for(col=n;col>=1;col--)
    {
        for(row=1;row<=col;row++)
        {
            printf("%d",row);// ager moto ekhan theke row%2 kore binary moto bar korte parboo.
        }
        printf("\n");
    }

    return 0;
}
