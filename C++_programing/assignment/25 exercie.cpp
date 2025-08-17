/*95. Write a C++ program to create an array by swapping the first and last elements of a given array of integers with a length of at least 1.
Sample Input:
{ 1, 5, 7, 9, 11, 13 }
Sample Output:
New array (after swapping the first and last elements of the said array):
13 5 7 9 11 1*/


#include<iostream>
using namespace std;
int test(int arr[],int n){
    int temp;
    temp=arr[0];
    arr[0]=arr[n-1];
    arr[n-1]=temp;
}
int main()
{
    int arr[]={13,5,7,9,11,3};
    int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    test(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}