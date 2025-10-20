#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int val)
    {
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* input_tree()
{
    int val;
    cin>>val;
    Node* root;
    if(val==-1) root=NULL;
    else root=new Node(val);
    queue<Node*> q;
    if(root)q.push(root);
    while(!q.empty())
    {
        Node* f=q.front();
        q.pop();

        int l,r;
        cin>>l >>r;
        Node* Myleft, *Myright;
        if(l==-1) Myleft=NULL;
        else Myleft= new Node(l);

        if(r==-1) Myright=NULL;
        else Myright=new Node(r);

        f->left=Myleft;
        f->right=Myright;


        if (f->left)
        {
           q.push(f->left);
        }
        if (f->right)
        {
            q.push(f->right);
        }
        
        
    }
    return root;
}
int Max_hight(Node*root)
{
    if(root==NULL)
    return 0;
    if(root->left==NULL && root->right==NULL)
    return 0;
    int l=Max_hight(root->left);
    int r=Max_hight(root->right);
    return max(l,r)+1;
}

int main()
{
    Node * root=input_tree();
    cout<<Max_hight(root);
    return 0;
}