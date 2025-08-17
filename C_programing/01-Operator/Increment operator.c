#include<stdio.h>
int main()
{
    int x=7;

    printf("X=%d\n",x++);//x=7
    printf("Y=%d\n",x);//x=8
    printf("Y=%d\n",++x);//x=9
    printf("Y=%d\n",x);//x=9
    printf("Y=%d\n",x--);//x=9
    printf("Y=%d\n",--x);//x=7


    getch();

}
