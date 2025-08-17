/* control statement 2 proker :
(1)conditional control statement (a)if-else (b)switch.
(2)loop control statement
 */

#include<stdio.h>
int main()
{
    int num;
    printf("Enter any integer:");
    scanf("%d",&num);

    if(num%2==0)
        printf("Even\n");
    else
        printf("Odd\n");
        getch();
}
