#include<stdio.h>
int main()
{
    while(1)
    {


        char ch;
        printf("Enter any char:");
        scanf("%c",&ch);

        if(ch>='a' && ch<='z')
            printf("This is small letter\n");

        else if(ch>='A' && ch<='Z')
            printf("this is CApital letter\n");
        else
            printf("Not a letter\n");

    }


    getch();
}
