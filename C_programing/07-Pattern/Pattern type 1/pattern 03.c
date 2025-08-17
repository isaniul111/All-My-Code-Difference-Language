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
            printf("%c",col+64);        //A-Z ascii value=65-90
        }                              //a-z ascii value=97-122
        printf("\n");
    }


    return 0;
}
