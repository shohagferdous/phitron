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
void print_revers(Node*tem)
{
    if (tem==NULL)
    {
        return;
    }
    
    print_revers(tem->next);
    cout<< tem->val<<" ";
    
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
    print_revers(head);
 
    return 0;
}