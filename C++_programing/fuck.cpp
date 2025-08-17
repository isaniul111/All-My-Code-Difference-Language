#include<iostream>
using namespace std;
int max(int x,int y){
    if(x>y){
        return x;
    }
    else{
        return y;
    }
}
int knapsack(int c,int n,int p[],int wt[]){
    int k[n+1][c+1];
    for(int i=0;i<=n;i++){
        for(int w=0;w<=c;w++){
            if(i==0||w==0)
            {
                k[i][w]=0;
            }
            else if(wt[i]<=w){
                k[i][w]=max(k[i-1][w],k[i-1][w-w[i]]+p[i]);
            }
        }
    }
    return k[n][c];
}
int main(){
    int profit[]={0,1,2,6,5};
    int weight[]={0,2,3,4,5};
    int n=4;
    int cap=8;
    int maxp=knapsack(cap,n,profit,weight);
    cout<<"Max profit :"<<maxp<<endl;
}