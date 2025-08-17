//bitwise operator just for int number/purno shonkha.

#include<stdio.h>
int main()
{
    int a=10,b=15,c;

    printf("Enter 1st number:");
    scanf("%d",&a);

    printf("Enter 2nd number:");
    scanf("%d",&b);

    c=a&b;
    printf("a&b=%d\n",c);

    c=a|b;
    printf("a|b=%d\n",c);

    c=a^b;
    printf("a^b=%d\n",c);


    getch();


}
