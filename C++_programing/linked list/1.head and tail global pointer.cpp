#include<iostream>
using namespace std;

struct Node
{
    int data;
    struct Node*next;
    struct Node*prev;
};
struct Node *head=nullptr;
struct Node *tail=nullptr;

int main()
{
    head=new Node();
    tail=new Node();
    struct Node*cur=head;



        head->data=144;
        head->next=tail;
        head->prev=nullptr;

        tail->data=45;
        tail->next=nullptr;
        tail->prev=head;
        if(cur==nullptr)
        {
            cout<<"The Node is empty";
        }
        else
            cout<<head->data<<"\t";
            cout<<tail->data;
    return 0;
    }


