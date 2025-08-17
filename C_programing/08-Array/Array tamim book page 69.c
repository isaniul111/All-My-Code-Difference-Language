#include<stdio.h>
int main()
{
    int i,j;
    int total_mark[]= {6, 7, 4, 6, 9, 7, 6, 2, 4, 3, 4, 1};
    int count_mark[11];

    for(i=0; i<11; i++)
    {
        count_mark[i]=0;
    }
    for(i=0; i<12; i++)
    {
        count_mark[total_mark[i]]++;
        for(j=0; j<=10; j++)
        {
            printf("%d",count_mark[j]);
        }
        printf("\n");
    }

    return 0;

}
