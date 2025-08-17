#include<iostream>
#include<stdlib.h>
using namespace std;

struct node{
    int data;
    struct node*next;
};

struct node*top=nullptr;

struct node*push(struct node*top,int num)
{
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==nullptr)
    {
        cout<<"stack is over flow"<<endl;
    }
    else{
        ptr->data=num;
        ptr->next=top;
        top=ptr;

    }
}
struct node*pop(struct node*top)
{
    struct node*ptr=top;
    if(ptr==nullptr)
    {
        cout<<"stack is underflow"<<endl;
    }
    else
    {
        top=top->next;
        free(ptr);
        return top;
    }
}

int peek(int pos)
{
    struct node*ptr=top;
    int i=0;
    while(i<pos-1&&ptr!=nullptr)
    {
        ptr=ptr->next;
        i++;
    }
    if(ptr!=nullptr)
    {
        return ptr->data;

    }
    else
        return -1;

}


int main()
{
    top=push(top,8);
    top=push(top,16);
    top=push(top,24);
    top=push(top,32);
    top=pop(top);
    peek(2);

    struct node*cur=top;
    while(cur!=nullptr)
    {
        cout<<cur->data<<endl;
        cur=cur->next;
    }

    int peekposition=2;
    int peekedvalue=peek(peekposition);
    if(peekedvalue!=-1)
    {
        cout<<"value at position"<<peekposition<<":"<<peekedvalue<<endl;

    }
    else{
        cout<<"Invaild position or stack is empty";

    }
return 0;


}
