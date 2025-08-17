#include<iostream>
#include<stdlib.h>
using namespace std;

struct stack
{
    int top;
    int size;
    int *items;
};

void push(struct stack *s,int data)
{
    if(s->top==s->size-1)
    {
        cout<<"stack is overflow";
        return;
    }
    s->top++;
    s->items[s->top]=data;
}
void pop(struct stack *s)
{
    if(s->top==-1)
    {
        cout<<"stack is underflow";
        return;

    }
    s->top--;
}
int main()
{
    struct stack *s=new stack();
    s->top=-1;
    s->size=4;
    s->items=(int*)malloc(sizeof (int)*(4));
    push(s,5);
    push(s,8);
    pop(s);
    return 0;
}
