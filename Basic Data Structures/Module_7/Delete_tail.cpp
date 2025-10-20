#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;

    Node(int val)
    {
        this->val=val;
        this->next=NULL;
    }

};

void insert_at_tail(Node *&head,Node* &tail,int val)
{
    Node*newnode=new Node(val);
    if (head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    
    
    tail->next=newnode;
    // tail=tail->next;
    tail=newnode;
    
}
void print_link_list(Node*head)
{
    
    Node*tem=head;
    while(tem!=NULL)
    {
        cout<<tem->val<<" ";
        tem=tem->next;
    }
}

void delete_at_tail(Node *&head,Node *&tail,int idx)
{
    Node*tem=head;
    for (int i = 1; i < idx; i++)
    {
        tem=tem->next;
    }
    Node*deletenode=tem->next;
    tem->next=tem->next->next;
    delete deletenode;
    tail=tem;
    
    
}
int main()
{
    Node*head=NULL;
    Node*tail=NULL;

    int val;
    while(true)
    {
        cin>>val;
        if (val==-1)
        {
           break;
        }
        insert_at_tail(head,tail,val);
        
    }
    delete_at_tail(head,tail,3);
    print_link_list(head);
 
    return 0;
}