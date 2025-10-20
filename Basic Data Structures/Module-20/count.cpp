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
        left = NULL;
        right = NULL;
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

vector<int> cousinCount(Node* root) 
{
    vector<int> res;
    if (!root) return res;

    queue< pair<Node*, Node*> > q;
    q.push(make_pair(root, (Node*)0));  

    while (!q.empty()) 
    {
        int sz = (int)q.size();
        vector< pair<Node*, Node*> > levelNodes;

        for (int i = 0; i < sz; i++) {
            pair<Node*, Node*> p = q.front();
            q.pop();
            Node* node = p.first;
            Node* parent = p.second;
            levelNodes.push_back(make_pair(node, parent));

            if (node->left) q.push(make_pair(node->left, node));
            if (node->right) q.push(make_pair(node->right, node));
        }

        map<Node*, int> Count;
        for (int i = 0; i < (int)levelNodes.size(); i++) 
        {
            Node* parent = levelNodes[i].second;
            Count[parent]++;
        }

        for (int i = 0; i < (int)levelNodes.size(); i++)
        {
            Node* node = levelNodes[i].first;
            Node* parent = levelNodes[i].second;
            int cousins = sz - Count[parent];
            node->val = cousins;
        }

        for (int i = 0; i < (int)levelNodes.size(); i++) 
        {
            res.push_back(levelNodes[i].first->val);
        }
    }

    return res;
}

int main() 
{
    vector<int> nodes;
    int x;
    while (cin >> x) 
        nodes.push_back(x);

    Node* root = buildTree(nodes);
    vector<int> ans = cousinCount(root);

    for (int i = 0; i < (int)ans.size(); i++) 
    {
        if (i) cout << " ";
        cout << ans[i];
    }
    cout << "\n";

    return 0;
}
