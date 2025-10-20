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
void delete_at_any_pos(Node *&head,int idx)
{
    Node *tem=head;
    for (int i = 1; i < idx; i++)
    {
        tem=tem->next;
    }
    Node *deletenode=tem->next;
    tem->next=tem->next->next;
    tem->next->prev=tem;
    delete deletenode;
    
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

    delete_at_any_pos(head,1);
    print_forward(head);
    

    
    return 0;
}