#include<iostream>
#include<stdlib.h>
#define max 4
using namespace std;

int stack_arr[max];
int top=-1;
void push(int data)
{
    if(top==max-1)
    {
        cout<<"stack is overflow";
        return;
    }
    top=top+1;
    stack_arr[top]=data;
    cout<<stack_arr[top]<<"\t";
}
int pop()
{
    int value;
    if(top==-1)
    {
        cout<<"stack is underflow";
        exit(1);
    }
    top--;
    value=stack_arr[top];
    return value;
}
int main()
{
    int data;
    push(4);
    push(8);
    push(7);
    push(9);
    data=pop();
    return 0;
}
