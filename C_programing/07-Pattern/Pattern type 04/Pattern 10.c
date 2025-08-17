#include<stdio.h>
int main()
{
    int col,row,n;
    printf("Enter N=");
    scanf("%d",&n);

    for(row=1;row<=n;row++)
    {
        //printing space:
        for(col=1;col<=n-row;col++) //space neyer jonno ,(space=n-row;) korte hobe
        {
            printf(" ",col);  //space rakhte hobe
        }
        //printing number:
        for(col=1;col<=row;col++)  // seshe ta print korar jonno.
        {
            printf("%d",col);
        }

        printf("\n");
    }


    return 0;

}
