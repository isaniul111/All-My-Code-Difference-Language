#include<stdio.h>
int main()
{
    int col,row,n;
    printf("Enter N=");
    scanf("%d",&n);

    for(row=1;row<=n;row++)
    {
        for(col=1;col<=row;col++)
        {
            printf("%d",col); // row axes a same rakhte  printf("%d",row);
        }                     // col axes a same rakhte  printf("%d",col);
        printf("\n");
    }


    return 0;

}
