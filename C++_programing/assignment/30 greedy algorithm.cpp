#include <iostream>
*using namespace std;

int value_per_unit(int weight[],int value[],int n,int perunitprice[])
{
  for(int i=0;i<n;i++)
  {
    perunitprice[i]=value[i]/weight[i];
  }
}
int bubbleshort(int arr[],int idx[],int n)
{
  for(int i=0;i<n-1;i++)
  {
    for(int j=0;j<n-i-1;j++){
      if(arr[idx[j]] <arr[idx[j+1]]){
        //swap the index numbers.
        swap(idx[j],idx[j+1]);
      }
    }
  }
}


int main()
{
  int weight[] = {4, 8, 2, 6, 1};
  int value[]={12,32,40,30,50};
  int n = sizeof(weight) / sizeof(weight[0]);
  int perunitprice[n];
  int indeces[n];
  int cap=10;


  value_per_unit(weight,value,n,perunitprice);

  cout << "Per Unit Price: ";
  for (int i = 0; i < n; i++) {
     cout << perunitprice[i] << " ";
  }
    cout <<endl;

  for (int i=0;i<n;i++)
  {
    indeces[i]=i;
  }
  cout<<"Shorted per unit price: ";
  bubbleshort(perunitprice,indeces,n);
   for(int i=0;i<n;i++){
       cout<<perunitprice[indeces[i]]<<" ";
   }
      cout << endl;

  cout<<"Decending order index number: ";
  for(int i=0;i<n;i++){
    cout<<indeces[i]<<" ";
  }
  cout<<endl;
  
  double total=0;
      cout << "Using items: \n";
      for(int i=0;i<n;i++){
        int idx=indeces[i];
        if(cap>0){
          int amount= min(weight[idx],cap);
          total+=amount*(double)perunitprice[idx];
          cout << "Taking " << amount << " units of item with weight " << weight[idx]
          << " and value " << value[idx] << " (unit value: " << perunitprice[idx] << ").\n";
          cap-=amount;
         }
    }
   cout << "Total value obtained: " << total << endl;

  return 0;
}

