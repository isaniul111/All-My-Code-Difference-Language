#include<iostream>
#define size 5

using namespace std;

int s1[size],s2[size];
int top1=-1,top2=-1;

void push1(int data)
{
    if (top1==size-1)
    {
        cout<<"The stack is overflow\n";
    }
    else
    {
        top1++;
        s1[top1]=data;
    }
}

void push2(int data)
{
    if (top2==size-1)
    {
        cout<<"Overflow\n";
    }
    else
    {
        top2++;
        s2[top2]=data;
    }
}

int pop1()
{
    return s1[top1--];
}

int pop2()
{
    return s2[top2--];
}

void enqueue(int x)
{
    push1(x);
}

void dequeue()
{
    if (top1==-1&&top2==-1)
    {
        cout<<"The Queue is Empty\n";
    }
    else
    {
        while(top1!=-1)
        {
            int a=pop1();
            push2(a);
        }

        int b=pop2();
        cout <<"Dequeue element is "<<b<< endl;

        while(top2!=-1)
        {
            int a=pop2();
            push1(a);
        }
    }
}

void display()
{
    for (int i=0; i<=top1;i++)
    {
        cout<<s1[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    enqueue(5);
    enqueue(2);
    enqueue(-1);
    dequeue();
    enqueue(7);
    display();

    return 0;
}
