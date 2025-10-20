#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;
    Node* prev;

    Node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }

};
void print_forward(Node* head)
{
    Node *tem=head;
    while(tem!=NULL)
    {
        cout<<tem->val<<" ";
        tem=tem->next;
    }
}
void insert_at_any_pos(Node *&head,int idx,  int val)
{
    Node *newnode=new Node(val);
    Node *tem=head;
    for (int i = 1; i <idx; i++)
    {
       tem=tem->next;
    }
    newnode->next=tem->next;
    tem->next->prev=newnode;
    tem->next=newnode;
    newnode->prev=tem;
    
}

int main()
{
     Node *head=new Node(10);
    Node *a=new Node(20);
    Node *tail=new Node(30);

    head->next=a;
    a->prev=head;

    a->next=tail;
    tail->prev=a;

    insert_at_any_pos(head,2,100);
    print_forward(head);
    

    
    return 0;
}