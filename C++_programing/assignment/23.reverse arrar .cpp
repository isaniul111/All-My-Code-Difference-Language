#include<iostream>
using namespace std;
int main()
{
    
    int arr[]={5,10,15,20,25,30};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    static int num[]={arr[5],arr[4],arr[3],arr[2],arr[1],arr[0]}; 

    for(int i=0;i<n;i++){
        cout<<num[i]<<" ";
    }

}