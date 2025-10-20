#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int val;
    Node* left;
    Node* right;

    Node(int val) 
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* buildTree(vector<int>& nodes) 
{
    if (nodes.empty() || nodes[0] == -1)
        return NULL;

    Node* root = new Node(nodes[0]);
    queue<Node*> q;
    q.push(root);

    size_t i = 1;
    while (!q.empty() && i < nodes.size()) 
    {
        Node* curr = q.front();
        q.pop();

        if (i < nodes.size() && nodes[i] != -1) 
        {
            curr->left = new Node(nodes[i]);
            q.push(curr->left);
        }
        i++;

        if (i < nodes.size() && nodes[i] != -1) 
        {
            curr->right = new Node(nodes[i]);
            q.push(curr->right);
        }
        i++;
    }

    return root;
}


void collect(Node* root, vector<int>& leaves) 
{
    if (!root) return;
    if (!root->left && !root->right) 
    {
        leaves.push_back(root->val);
        return;
    }
    collect(root->left, leaves);
    collect(root->right, leaves);
}

int main() 
{

    vector<int> arr;
    int x;
    while (cin >> x) 
    {
        arr.push_back(x);
    }

    Node* root = buildTree(arr);
    vector<int> leaves;
    collect(root, leaves);

    sort(leaves.begin(), leaves.end());
    reverse(leaves.begin(), leaves.end());

    for (size_t i = 0; i < leaves.size(); i++) 
    {
        cout << leaves[i];
        if (i != leaves.size() - 1)
            cout << " ";
    }
    cout << "\n";

    return 0;
}
