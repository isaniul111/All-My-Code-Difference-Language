#include<iostream>
using namespace std;
int main()
{
    int arr1[5][5],arr2[5][5],arr3[5][5];
    int i,j,n,m;
    cout<<"Input the number of row :";
    cin>>n; 
    cout<<"Input the number of collum :";
    cin>>m;
    cout<<"\n 1st matrix input:"<<endl;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            cout<<"\nmatrix1["<<i<<"]["<<j<<"]=  ";
            cin>>arr1[i][j];
        }
    }
    cout<<"\n 2nd matrix input:"<<endl;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            cout<<"\nmatrix1["<<i<<"]["<<j<<"]=  ";
            cin>>arr2[i][j];
        }
    }
    cout<<"Adding matrices....... :"<<endl;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            arr3[i][j]=arr1[i][j]+arr2[i][j];
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            cout<<"\nmatrix["<<i<<"]["<<j<<"]=  ";
            cout<<arr3[i][j];
        }
        cout<<endl;
    }


    return 0;
}
