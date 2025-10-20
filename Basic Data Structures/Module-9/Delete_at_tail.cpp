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
void delete_at_tail(Node *&head,Node *&tail)
{
    Node *deletenode=tail;
    tail=tail->prev;
    delete deletenode;
    tail->next=NULL;
    
    if (tail==NULL)
    {
        head=NULL;
        return;
    }
    
    head->prev=NULL;
    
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

    delete_at_tail(head,tail);
    print_forward(head);
    

    
    return 0;
}