#include<iostream>
#include<stdlib.h>
using namespace std;

struct stack
{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack *ptr)
{
    if(ptr->top==-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isFull(struct stack*ptr)
{
    if(ptr->top==ptr->size-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void push(struct stack *ptr,int data)
{
    if(ptr->top==ptr->size-1)
    {
        cout<<"The stack is overflow";
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top]=data;

    }

}
int pop(struct stack *ptr)
{
    if(ptr->top==-1)
    {
        cout<<"The stack is underflow";

    }
    else
    {
        ptr->arr[ptr->top];
        ptr->top--;

    }
}
int peek(struct stack*ptr,int i)
{
   if(ptr->top-i+1<0)
   {
       cout<<"Invaild position";
       return -1;
   }
   else
   {
        cout<< ptr->arr[ptr->top-i+1];
   }
}
int main()
{
    struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
    sp->size=5;
    sp->top=-1;
    sp->arr=(int*)malloc(sp->size*sizeof(int));
    push(sp,5);
    push(sp,3);
    push(sp,8);
    push(sp,4);
    push(sp,1);
    pop(sp);
    pop(sp);




    // Print the stack after push
    cout << "Stack: ";
    for (int i =0; i <= sp->top; i++)
    {
        cout << sp->arr[i] << " ";
    }
    cout<<endl;

    int i;
    cout<<"Enter position to peak:";
    cin>>i;
    peek(sp,i);
    cout << endl;




    return 0;
}
