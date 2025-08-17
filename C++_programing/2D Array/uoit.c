#include<stdio.h>
void bshort(int arr[],int n ){
int i;
int j;
int temp;
for (i=0;i<n;i++){
    for(j=0;j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            temp=arr[j];
            arr[j+1]=arr[j];
            arr[j+1]=temp;
        }
    }
}
}
int main(){
int arr[]={4,6,2,8,7};
int n = 5;
bshort(arr,n);

printf("shorted arry");
 for (i=0;i<n;i++){
    printf("%d\n",arr[i]);
}

return 0;
}

