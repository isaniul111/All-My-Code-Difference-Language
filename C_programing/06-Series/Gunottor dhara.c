/*  1*3+2*5+3*7+......+N
jodi 3 ta sonkkha hoy taile  1*2*3+2*3*4+3*4*5+......+N
int a b c

While(a<=n1 && b<=n2 &&c <=n3)
same process

*/
#include<stdio.h>
int main()
{
    int n1,n2,sum=0,a=1,b=3;
    printf("Enter n1 & n2 number:");
    scanf("%d %d",&n1,&n2);

    printf("1*3+2*5+3*7+.......+%d*%d",n1,n2);
    while(a<=n1 && b<=n2)
    {
     sum=sum+a*b ;
     a=a+1;
     b=b+2;
    }
    printf("=%d\n",sum);

    getch();
}
