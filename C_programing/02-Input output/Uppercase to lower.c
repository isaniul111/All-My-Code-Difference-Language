#include<stdio.h>
int main()
{
    char ch;
    printf("Enter any uppercase:");
    scanf("%c",&ch);  //A=65

    printf("Lowercase is:%c",ch+32);    //a=97 diff between A-a=+32

    getch();
}
