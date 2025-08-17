#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

struct node* head=nullptr;
struct node*tail=nullptr;

void inserting()
{
    if(tail==nullptr)
    {
        head=new node();
        cout<<"Input Node Data:";
        cin>>head->data;
        head->next=nullptr;
        tail=head;

    }
    else
    {
        struct node *temp;
        temp=new node();
        cout<<"Input Node Data:";
        cin>>temp->data;
        tail->next=temp;
        temp->next=nullptr;
        tail=temp;

    }
}
void delete_the_node()
{
    if(tail==nullptr)
    {
        cout<<"The node is empty";
    }
    else if(head==tail)
    {
        free(head);
        head=nullptr;
        tail=nullptr;
    }
    else{
        struct node*cur=head;
        while(cur->next->next!=nullptr)
        {
            cur=cur->next;
        }
        delete cur->next;
        cur->next=nullptr;
        tail=cur;
    }

}
void searching()
{
    int key;
    cout<<"Input search value:";
    cin>>key;
    struct node*temp=head;
    while(temp!=nullptr)
    {
        if(temp->data==key)
        {
            cout<<"found";
        }
        temp=temp->next;

    }
    cout<<"Not found";
}
void shorting()
{
    if(head==nullptr)
    {
        return;
    }
    struct node*temp=head;
    struct node*cur;
    while(temp!=nullptr)
    {
        cur=temp->next;
        while(cur!=nullptr)
        {
            if(temp->data>cur->data)
            {
                swap(temp,cur);
            }
            cur=cur->next;
        }
        temp=temp->next;
    }

}
void display()
{
    struct node*temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<"\t";
        temp=temp->next;
    }

}

int main()
{
    int choice;
    cout<<"Menu:\n";
    cout<<"1.Inserting:\n";
    cout<<"2.Delete the node:\n";
    cout<<"3.Searching:\n";
    cout<<"4.Shorting:\n";
    cout<<"5.Display:\n";
    cout<<"6.End the program\n";
    cin>>choice;
    while(choice!=6)
    {
        switch(choice)
        {
        case 1:
            inserting();
            break;
        case 2:
            delete_the_node();
            break;
        case 3:
            searching();
            break;
        case 4:
            shorting();
            break;
        case 5:
            display();
            break;
        default:
            return 0;

        cout << "\nEnter your choice: ";
        cin >> choice;
        }
    }
    return 0;


}
