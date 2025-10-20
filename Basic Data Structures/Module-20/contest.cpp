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

    int i = 1;
    while (!q.empty() && i < (int)nodes.size()) 
    {
        Node* curr = q.front();
        q.pop();

        if (i < (int)nodes.size() && nodes[i] != -1) 
        {
            curr->left = new Node(nodes[i]);
            q.push(curr->left);
        }
        i++;

        if (i < (int)nodes.size() && nodes[i] != -1) 
        {
            curr->right = new Node(nodes[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

void collect(Node* root, map<int,int>& freq) 
{
    if (!root) return;
    if (!root->left && !root->right) 
    {
        freq[root->val]++;
        return;
    }
    collect(root->left, freq);
    collect(root->right, freq);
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

    map<int,int> freq;
    collect(root, freq);

    int ansType = -1, maxFreq = -1;
    for (auto &p : freq) 
    {
        if (p.second > maxFreq || (p.second == maxFreq && p.first < ansType)) 
        {
            maxFreq = p.second;
            ansType = p.first;
        }
    }

    cout << ansType << "\n";
    return 0;
}
