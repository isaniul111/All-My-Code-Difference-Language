#include<iostream>
#include<stdlib.h>
using namespace std;

struct queue
{
    int size;
    int rear;
    int front;
    int*arr;
};
int isFull(struct queue*q)
{
    if(q->rear==q->size-1)
        return 1;
    else
        return 0;
}
int isEmpty(struct queue*q)
{
    if(q->front >= q->rear)
        return 1;
    else
        return 0;
}

void enqueue(struct queue*ptr,int val)
{
    if(isFull(ptr))
    {
        cout<<"The queue is full  "<<val<<"  can't be pushed\n";
    }
    else
    {
        ptr->rear=ptr->rear+1;  //or ptr->rear++;
        ptr->arr[ptr->rear]=val;

    }
}
int dequeue(struct queue*ptr)
{
    int a=-1;  //
    if(isEmpty(ptr))
    {
        cout<<"The queue is Underflow2\n";
    }
    else
    {
        ptr->front++;
        a=ptr->arr[ptr->front];

    }
    return a;
}
void top(queue*q)
{

    if(isEmpty(q))
    {
        cout<<"The queue is Empty1\n";
    }
    else
    {
        q->front++;

        cout<<"top data is " <<q->arr[q->front]<<endl;
    }


}


int main()
{
    struct queue *q=(struct queue*)malloc(sizeof(struct queue));//new queue();
    q->size=5;
    q->rear=q->front=-1;
    q->arr=(int *)malloc(q->size*sizeof(int));

    enqueue(q,10);
    enqueue(q,11);
    enqueue(q,12);
    enqueue(q,13);
    enqueue(q,14);
    enqueue(q,15);
    dequeue(q);
    top(q);
    for(int i=q->front; i<=q->rear; i++)
    {
        cout<<q->arr[i]<<" ";
    }
    cout<<endl;



    return 0;
}
