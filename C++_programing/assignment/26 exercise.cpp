//C++ Basic Algorithm: Exercise-98 with Solution  Count even number of elements in a given array of integers
#include<iostream>
using namespace std;
int test(int nums[],int n)
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(nums[i] % 2==0)
        {
            count++;
        }
    }
    return count;
}
int main(){
     int arr1[] = {1, 5, 7, 9, 10, 12};
     int n=sizeof(arr1)/sizeof(arr1[0]);
     cout<<test(arr1,n)<<endl;

     int arr2[] = {0, 2, 4, 6, 8, 10};
     n=sizeof(arr2)/sizeof(arr2[0]);
     cout<<test(arr2,n)<<endl;

    return 0;
}