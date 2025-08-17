#include<iostream>
using namespace std;
int main()
{
    int arr[4][2]={{12,13},{14,15},{16,17},{18,19}};
    cout<<"printing 2d array"<<endl;

    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
                cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
