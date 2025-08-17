#include <iostream>

using namespace std;

int main(){
    int row,col;
    cout<<"Enter no of Row & Collum:";
    cin>>row>>col;
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<"\n Arr["<<i<<"] ["<<j<<"]=   ";
            cin>>arr[i][j];
        }
        cout<<endl;
    }
    int minElement=arr[0][0],maxElement=arr[0][0];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            minElement=min(minElement,arr[i][j]);
            maxElement=max(maxElement,arr[i][j]);
        }
    }
    cout<<"Minumim element is :"<<minElement<<endl;
    cout<<"Maximum element is :"<<maxElement<<endl;
}
