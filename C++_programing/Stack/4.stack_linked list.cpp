#include<iostream>
#include<stdlib.h>
using namespace std;
struct node{
    int data;
    struct node*next;
};
struct node*top=nullptr;
       //push operation:
struct node* push(struct node*ptr,int num)
{
    struct node*n=(struct node*)malloc(sizeof(struct node));
    if(n==nullptr)
    {
        cout<<"Stack is overflow\n";

    }
    else{

        n->data=num;
        n->next=ptr;
        ptr=n;
        return ptr;

    }
}
//pop operation:
struct node* pop(struct node*top)
{
    struct node*pt=top;
    if(pt==nullptr)
    {
        cout<<"Stack is underflow";
    }
    else
    {
        top=top->next;
        free(pt);
        return top;

    }
}
/*Loop Condition: i < pos - 1 && ptr != nullptr

This is the loop condition. The loop will continue executing as long as both conditions are true:
i < pos - 1: The counter i is less than pos - 1. This means the loop will continue until i reaches the desired position (pos - 1).
ptr != nullptr: The current node (ptr) is not null. This ensures that the loop doesn't continue beyond the end of the linked list.*/

int peek(int pos)
{
    struct node*ptr=top;
    int i=0;
    while(i<pos-1&&ptr!=nullptr)
    {
        ptr=ptr->next;
    }
    if(ptr!=nullptr)
    {
        return ptr->data;
    }
    else{
        return -1;
    }
}
int isFull(struct node*top)
{
    if(top==nullptr)
    {
        return 1;
    }
    else{
        return 0;
    }
}
int isEmpty(struct node*top)
{
    if(top==nullptr)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    //Besore push and pop chacking isFull &isEmpty:
    cout<<isFull(top)<<endl;
    cout<<isEmpty(top)<<endl;
    //calling push function:
    top=push(top,80);
    top=push(top,58);
    top=push(top,24);
    top=push(top,45);
    top=push(top,57);
    //calling pop function:
    top=pop(top);
    top=pop(top);
    //After push and pop chacking isFull &isEmpty:
    cout<<isFull(top)<<endl;
    cout<<isEmpty(top)<<endl;



    struct node*cur=top;
    while(cur!=nullptr)
    {
        cout<<cur->data<<endl;
        cur=cur->next;
    }

    //bujhi nai


        int positionToPeek = 2;
    int peekedValue = peek(positionToPeek);

    if (peekedValue != -1) {
        cout << "Value at position " << positionToPeek << ": " << peekedValue << endl;
    } else {
        cout << "Invalid position or stack is empty." << endl;
    }
;

    return 0;
}
