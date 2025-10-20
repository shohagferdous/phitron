#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    int val;
    Node *head = NULL;
    Node *tail = NULL;

    while (cin >> val && val != -1)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    if (head == NULL)
    {
        cout << 0 << endl;
        return 0;
    }

    int minVal = INT_MAX;
    int maxVal = INT_MIN;
    Node *cu = head;

    while (cu != NULL)
    {
        if (cu->val < minVal)
        {
            minVal = cu->val;
        }
        if (cu->val > maxVal)
        {
            maxVal = cu->val;
        }
        cu = cu->next;
    }

    cout << (maxVal - minVal) << endl;

    cu = head;
    while (cu != NULL)
    {
        Node *next = cu->next;
        delete cu;
        cu = next;
    }

    return 0;
}
