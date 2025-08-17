#include<iostream>
using namespace std;
struct node
{
    int data;
    struct node*next;
    struct node*prev;
};
int main()
{
    struct node*one=new node();
    struct node*two=new node();
    struct node*three=new node();
    struct node*cur=one;
    cout<<"input one data:";
    cin>>one ->data;
    cout<<"input two data:";
    cin>>two ->data;
    cout<<"input three data:";
    cin>>three->data;

    one->next=two;
    one->prev=nullptr;
    two->next=three;
    two->prev=one;
    three->next=nullptr;
    three->prev=two;
    while(cur!=nullptr)
    {
        cout<<cur->data<<"  ";
        cur=cur->next;
    }


    return 0;
}
