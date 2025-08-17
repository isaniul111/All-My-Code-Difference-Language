#include<iostream>
#include<stdlib.h>
using namespace std;

struct stack
{
    int size;
    int top;
    int *arr;
};
void push(struct stack *n,int data)
{
    if(n->top==n->size-1)
    {
        cout<<"stack is overflow cannot be pushed\n";
    }
    else
    {
        n->top++;
        n->arr[n->top]=data;

    }
}
void pop(struct stack*n)
{
    if(n->top==-1)
    {
        cout<<"stack is underflow cannot be poped\n";
    }
    else
    {
        n->top--;
    }
}
int isEmpty(struct stack*pt)
{
    return pt->top==-1;
}
int isFull(struct stack*pt)
{
    return pt->top==pt->size-1;
}
void peek(struct stack*ptr,int i)
{
    if(ptr->top-i+1<0)
    {
        cout<<"Invaild position";
    }
    else
    {
        cout<<ptr->arr[ptr->top-i+1];
    }
}

int main()
{
    struct stack*n;
    n->size=5;
    n->top=-1;
    n->arr=(int*)malloc(n->size*sizeof(int));
    int num;
    do
    {
        cout<<"Menu:\n";
        cout<<"To push press.1:\n";
        cout<<"To pop press.2:\n";
        cout<<"To Display.3:\n";
        cout<<"To check isFull press.4:\n";
        cout<<"To check isEmpty press.5:\n";
        cout<<"To peek press.6:\n";
        cout<<"Emter your choice:";
        cin>>num;

        switch(num)
        {
        case 1:
        {
            int k;
            cout<<"Which number you want to push:";
            cin>>k;
            push(n,k);
            break;
        }
        case 2:
        {
            pop(n);
            break;
        }
        case 3:
        {
            for(int i=n->top; i>=0; i--)
            {
                cout<<"Display:"<<n->arr[i]<<endl;
            }
            cout<<endl;
            break;
        }
        case 4:
        {
            if(isFull(n))
            {
                cout<<"The stack is overflow\n";
            }
            else
            {
                cout<<"The stack is not full\n";
            }
            break;
        }
        case 5:
        {
            if(isEmpty(n))
            {
                cout<<"The stack is underflow\n";
            }
            else
            {
                cout<<"The stack is not empty\n";
            }
            break;
        }
        case 6:
        {
            int num;
            cout<<"Enter peek position:\n";
            cin>>num;
            peek(n,num);
            break;
        }
        default:
            cout<<"Invaild choice\n";
        }

    }while(num!=0);



    return 0;






}
