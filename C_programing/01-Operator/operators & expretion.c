#include<stdio.h>
int main()
{
    int num1,num2,result;
    float avg;

    printf("Enter two number:");
    scanf("%d %d",&num1,&num2);

    result=num1+num2;
    printf("The sum is=%d\n",result);

     avg= (float)result/2;         //type custing
    printf("Avg is=%.2f\n",avg);

    result=num1-num2;
    printf("The minus is=%d\n",result);

    result=num1*num2;
    printf("The multi is=%d\n",result);

    result=num1/num2;
    printf("The division is=%d\n",result);

    result=num1%num2;
    printf("The modulo is=%d",result);

    getch();

}
