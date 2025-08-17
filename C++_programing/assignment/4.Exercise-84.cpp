#include<iostream>
using namespace std;

void arith_geo(int nums[],int size)
{
    int diff_arith=nums[1] - nums[0];
    int diff_geo=nums[1] / nums[0];
    bool geo_flag=true,arith_flag=true;
    for(int x=0;x<size-1 && arith_flag;x++)
    {
        if(nums[x]+diff_arith!=nums[x+1])
        {
            arith_flag=false;
        }

    }
    for(int a=0;a<size-1 && geo_flag;a++)
    {
        if(nums[a]*diff_geo!=nums[a+1])
        {
            geo_flag=false;
        }
    }
    
    if (geo_flag)
    {
        cout<<"Geometric sequence"<<endl;
    }
    else if (arith_flag)
    {
        cout<<"Arithmetic sequence"<<endl;
    }
    else
    {
        cout<<"Not Arithmetic/Geometric sequence"<<endl;
    }
}

int main()
{
    int num1[]={ 1, 3, 5, 7};
    int num2[]={2, 4, 8, 16, 32};
    int num3[]={1, 2, 3, 4, 5, 6, 8};
    int num4[]={3, 6, 9, 12 };

    arith_geo(num1 , sizeof(num1)/sizeof(num1[0]));
    arith_geo(num2 , sizeof(num2)/sizeof(num1[0]));
    arith_geo(num3 , sizeof(num3)/sizeof(num1[0]));
    arith_geo(num4 , sizeof(num4)/sizeof(num1[0]));

    return 0;
}