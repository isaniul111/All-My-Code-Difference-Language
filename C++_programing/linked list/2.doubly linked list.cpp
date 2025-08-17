#include<iostream>
using namespace std;

struct Node
{
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* head = nullptr;
struct Node* tail = nullptr;

void Insert()
{
    if (tail == NULL)
    {
        head = new Node();
        cout << "Input: ";
        cin >> head->data;
        head->next = NULL;
        tail = head;
    }
    else
    {
        Node* temp = new Node();
        cout << "Input: ";
        cin >> temp->data;
        tail->next = temp;
        temp->next = NULL;
        temp->prev = tail;
        tail = temp;
    }
}

void Search(int key)
{
    struct Node* cur = head;

    while (cur != NULL)
    {
        if (cur->data == key)
        {
            cout << "Found\n";
            break;
        }
        cur = cur->next;
    }
        cout << "Not found\n";
}

void Remove(int key)
{
    if (tail == NULL)
    {
        cout << "Linked List is empty";
    }
    else if (head == tail)
    {
        delete head;
        head = nullptr;
        tail = nullptr;
    }
    else
    {
        Node* cur = head;
        while (cur->next->next != NULL)
        {
            cur = cur->next;
        }
        delete cur->next;
        cur->next = NULL;
        tail = cur;
    }
}

void Middle()
{
    if (head == NULL)
    {
        cout << "The list is empty";
    }
    else
    {
        Node* slow = head;
        Node* fast = head;

        while (fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        cout << "Middle node data: " << slow->data;
    }
}

void Display()
{
    Node* cur = head;
    while (cur != NULL)
    {
        cout << cur->data << " ";
        cur = cur->next;
    }
    cout << endl;
}

int main()
{
    int n;

    cout << "\nMenu:\n";
    cout << "1. Insert\n";
    cout << "2. Search\n";
    cout << "3. Remove\n";
    cout << "4. Middle\n";
    cout << "5. Display\n";
    cout << "6. End Program\n";
    cout << "Enter your choice: ";
    cin >> n;

    while (n <= 6)
    {
        if (n == 1)
        {
            Insert();
        }
        else if (n == 2)
        {
            int key;
            cout << "Enter search value: ";
            cin >> key;
            Search(key);
        }
        else if(n == 3)
        {
            int key;
            cout << "Input the value that you want to delete: ";
            cin >> key;
            Remove(key);
        }
        else if (n==4)
        {
            Middle();
        }
        else if (n==5)
        {
            Display();
        }
        else if (n==6)
        {
            return 0;
        }

        cout << "\nEnter your choice: ";
        cin >> n;
    }

    return 0;
}
