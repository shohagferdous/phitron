#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int val;
    Node* left;
    Node* right;
    Node(int v) {
        val = v;
        left = NULL;
        right = NULL;
    }
};

Node* buildTree(const vector<int>& arr) 
{
    if (arr.empty() || arr[0] == -1)
        return NULL;

    Node* root = new Node(arr[0]);
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < arr.size())
     {
        Node* current = q.front();
        q.pop();

        if (i < arr.size()) 
        {
            if (arr[i] != -1) 
            {
                current->left = new Node(arr[i]);
                q.push(current->left);
            }
            i++;
        }

        if (i < arr.size())
         {
            if (arr[i] != -1) 
            {
                current->right = new Node(arr[i]);
                q.push(current->right);
            }
            i++;
        }
    }

    return root;
}

int sumNonLeaf(Node* root) 
{
    if (!root) 
       return 0;
    if (root->left == NULL && root->right == NULL)
        return 0; 

    return root->val + sumNonLeaf(root->left) + sumNonLeaf(root->right);
}

int main() 
{
    vector<int> arr;
    int x;
    while (cin >> x) {
        
        arr.push_back(x);
    }

    Node* root = buildTree(arr);
    cout << sumNonLeaf(root) << endl;
    return 0;
}
