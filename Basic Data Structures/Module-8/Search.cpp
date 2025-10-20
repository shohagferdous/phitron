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

int findIndex(Node *head, int X)
{
    int index = 0;
    Node *cur = head;
    while (cur != NULL)
    {
        if (cur->val == X)
        {
            return index;
        }
        cur = cur->next;
        index++;
    }
    return -1;
}

int main()
{
    int T;
    cin >> T;
    cin.ignore();

    while (T--)
    {
        Node *head = NULL;
        Node *tail = NULL;

        string line;
        getline(cin, line);
        stringstream ss(line);

        int val;
        while (ss >> val && val != -1)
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

        int X;
        cin >> X;
        cin.ignore();

        int result = findIndex(head, X);
        cout << result << endl;

        Node *current = head;
        while (current != NULL)
        {
            Node *next = current->next;
            delete current;
            current = next;
        }
    }

    return 0;
}
