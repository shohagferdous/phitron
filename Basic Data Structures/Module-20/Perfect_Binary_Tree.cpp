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

Node* buildTree(const vector<int>& nodes) 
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

        if (i < nodes.size() && nodes[i] != -1) {
            curr->right = new Node(nodes[i]);
            q.push(curr->right);
        }
        i++;
    }

    return root;
}

int treeHeight(Node* root) 
{
    if (!root) return -1;
    int left = treeHeight(root->left);
    int right = treeHeight(root->right);
    return 1 + max(left, right);
}

int countNodes(Node* root) 
{
    if (!root) 
      return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}


int powerOfTwo(int n)
 {
    if (n == 0)
        return 1;
    return 2 * powerOfTwo(n - 1);
}

int main() 
{
    vector<int> nodes;
    int x;
    while (cin >> x) 
    {
        nodes.push_back(x);
    }

    Node* root = buildTree(nodes);

    int h = treeHeight(root);
    int totalNodes = countNodes(root);
    int expectedNodes = powerOfTwo(h + 1) - 1;

    if (totalNodes == expectedNodes)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
