#include<stdio.h>
int main()
{
    for (int i=1; i<=6; i++)
    {
        for (int j=1; j<=i; j++)
        {
            printf("a");
        }
        for(int j=1; j<=i-1; j++)
        {
            printf("b");
        }
        for(int j=1; j<=i-2; j++)
        {
            printf("*");
        }
        if(i==1)
        {
            printf("A");
        }
        else if(i==2)
        {
            printf("D");
        }
        else if(i==3)
        {
            printf("G");
        }
        else if(i==4)
        {
            printf("J");
        }
        else if(i==5)
        {
            printf("M");
        }
        else if(i==6)
        {
            printf("P");
        }
        printf("\n");
    }
}
