#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node *input_Tree()
{
    int val;
    cin >> val;
    Node *root;
    if (val == -1)
        root = NULL;
    else
        root = new Node(val);
    queue<Node *> q;
    if (root)
        q.push(root);
    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;
        Node *myLeft;
        Node *myRight;
        if (l == -1)
            myLeft = NULL;
        else
            myLeft = new Node(l);
        if (r == -1)
            myRight = NULL;
        else
            myRight = new Node(r);

        p->left = myLeft;
        p->right = myRight;

        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

void level_node_print(Node *root, int level)
{
    vector<int> v;
    if (root == NULL)
    {
        cout << "Invalid" << endl;
        return;
    }

    queue<pair<Node *, int>> q;
    q.push({root, 0});

    while (!q.empty())
    {

        pair<Node *, int> current = q.front();
        q.pop();

        Node *node = current.first;
        int currentLevel = current.second;

        if (currentLevel == level)
        {
            v.push_back(node->val);
        }
        if (node->left)

        {
            q.push({node->left, currentLevel + 1});
        }
        if (node->right)
        {
            q.push({node->right, currentLevel + 1});
        }
    }
    if (v.empty())
    {
        cout << "Invalid";
    }
    else
    {
        for (int val : v)
        {
            cout << val << " ";
        }
    }

    cout << endl;
}

int main()
{
    Node *root = input_Tree();

    int level;
    cin >> level;

    level_node_print(root, level);

    return 0;
}