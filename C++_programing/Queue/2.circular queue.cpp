#include<iostream>
#include<stdlib.h>
using namespace std;

struct queue
{
    int size;
    int f;
    int r;
    int*arr;
};
int isFull(struct queue*q)
{
    if((q->r+1)%q->size==q->f)
    {
        return 1;
    }
    else
        return 0;
}
int isEmpty(struct queue*q)
{
    if(q->f==q->r)
    {
        return 1;
    }
    else
        return 0;

}
void enqueue(struct queue*q,int val)
{
    if(isFull(q))
    {
        cout<<"The Queue is overflow\n";
    }
    else
    {
        q->r=(q->r+1)%q->size;
        q->arr[q->r]=val;
    }
}
int dequeue(struct queue*q)
{
    int a=-1;
    if(isEmpty(q))
    {
        cout<<"The Queue is Empty\n";
    }
    else
    {
        q->f=(q->f+1)%q->size;
        a=q->arr[q->f];
    }
    return a;
}
int main()
{
    struct queue*ptr=new queue();
    ptr->size=10;
    ptr->f=ptr->r=0;
    ptr->arr=(int *)malloc(ptr->size*sizeof(int));

    enqueue(ptr,11);
    enqueue(ptr,12);
    enqueue(ptr,13);
    enqueue(ptr,14);
    enqueue(ptr,15);
    enqueue(ptr,16);
    enqueue(ptr,17);
    enqueue(ptr,18);
    enqueue(ptr,19);
    dequeue(ptr);
    dequeue(ptr);



    for(int i=ptr->f+1; i<=ptr->r; i++)
    {
        cout<<"Result  "<<ptr->arr[i]<<endl;
    }

    return 0;
}
