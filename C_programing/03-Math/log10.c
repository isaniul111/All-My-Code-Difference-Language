#include<stdio.h>
main()
{
    double x;
    printf("Enter any number:");
    scanf("%lf",&x);

    double result=ceil(x);
    printf("ceil(%lf)=%lf",x,result);
    getch();
}
/*
round() er jonno 5.35 thakle output 5.00 hobe r jodi 5.5 er upor a thalke tahole output 6.00dekhabe.
ceil() er man jodi 2.4 thake tahole upor er kacher man jemon 3.000 output dekhabe.
floor() er man jodi 2.5 thake taile nicher kacher man jemon 2.000 output dekhabe.
floor mane nicher dike purno sonkkha
ceil mane upor er dike purno shonkha*/
