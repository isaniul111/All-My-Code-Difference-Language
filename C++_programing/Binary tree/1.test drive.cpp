#include<iostream>
#include<stdlib.h>
using namespace std;

struct node{
    int data;
    struct node*left;
    struct node*right;
};
struct node*creatnode(int val)
{
    struct node*n;//crating a node pointer
    n=(struct node*)malloc(sizeof(struct node));//allocating memory in the heap
    n->data=val;
    n->left=NULL;
    n->right=NULL;
    return n;
}
void preorder(struct node*root)
{
    if(root==NULL)
        return;
    else
    {
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node*root)
{
    if(root==NULL)
    {
        return ;
    }
    else
    {
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}
void inorder(struct node*root){
    if(root==NULL)
    {
        return ;
    }
    else
    {
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}

int main()
{
    //creating nodes:
    struct node*p=creatnode(4);
    struct node*p1=creatnode(1);
    struct node*p2=creatnode(6);
    struct node*p3=creatnode(5);
    struct node*p4=creatnode(2);

    //Linking the nodes:

    p->left=p1;
    p->right=p2;
    p1->left=p3;
    p1->right=p4;

// Traversal:

    cout<<"Preorder Traversal:";
    preorder(p);  //root chara kaorei chene na tree:to root dite hobe,
    cout<<"\npostorder Traversal:";
    postorder(p);
    cout<<"\nInorder Traversal:";
    inorder(p);
    return 0;
}
