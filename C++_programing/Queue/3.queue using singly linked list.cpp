#include<iostream>
#include<stdlib.h>
using namespace std;

struct node{
    int data;
    struct node*next;
};

struct node*f=nullptr;  //f=front
struct node*r=nullptr;  //r=rear

void enqueue(int val)
{
    struct node*n=(struct node*)malloc(sizeof(struct node));  //new node();
    n->data=val;
    n->next=nullptr;
    if(n==nullptr)
    {
        cout<<"The queue is Full\n";

    }
    else{
        if(f==nullptr) //this condition is satisfied when we creat 1st node then f will increment as f=r=n;

        {
            f=r=n;  // special case.
        }
        else{
            r->next=n;
            r=n;
        }
    }
}
int dequeue()
{
    int a=-1;
    struct node*ptr=f;
    if(f==nullptr)
    {
        cout<<"queue is Empty\n";
    }
    else{
        f=f->next;
        a=ptr->data;
        free(ptr);
    }
    return a;
}

void traversal(struct node*f)
{
    if(f==nullptr)
    {
        cout<<"nothing is in the node\n";
    }
    cout<<"Printing the element of linked list\n";
    while(f!=nullptr)
    {
        cout<<"Element :"<<f->data<<endl;
        f=f->next;
    }
}

int main()
{

    enqueue(12);
    enqueue(13);
    enqueue(14);
    enqueue(15);
    enqueue(16);
    dequeue();
    dequeue();

    traversal(f);//front theke traversal korbe tai f diya pathano

    return 0;
}

