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

void insert_at_any_pos(Node *&head, int idx, int val)
 {
    Node *newnode = new Node(val);
    Node *tem = head;
    for (int i = 1; i < idx; i++)
     {
        tem = tem->next;
        if (tem == NULL) return;
    }
    newnode->next = tem->next;
    tem->next = newnode;
}

void print_link_list(Node *head)
 {
    Node *tem = head;
    while (tem != NULL) 
    {
        cout << tem->val << " ";
        tem = tem->next;
    }
    cout << endl;
}

void insert_at_head(Node *&head, Node*&tail,int val)
 {
    Node *newnode = new Node(val);
    if (head == NULL) 
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void insert_at_tail(Node *&head, Node *&tail, int val)
 {
    Node *newnode = new Node(val);
    if (head == NULL) 
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

int size_link_list(Node *head) 
{
    int count = 0;
    Node *tem = head;
    while (tem != NULL)
     {
        count++;
        tem = tem->next;
    }
    return count;
}

int main()
 {
    Node *head = NULL;
    Node *tail = NULL;

    
    int val;
    while (cin >> val && val != -1)
    {
        insert_at_tail(head, tail, val);
    }

    
    int n;
    cin >> n;

    while (n--) 
    {
        int idx;
        cin >> idx >> val;
        int sz = size_link_list(head);
        if (idx > sz) 
        {
            cout << "Invalid" << endl;
        }
        else if (idx == sz) {
            insert_at_tail(head, tail, val);
            print_link_list(head);
        }
        else if (idx == 0) {
            insert_at_head(head, tail,val);
            print_link_list(head);
        }
        else {
            insert_at_any_pos(head, idx, val);
            print_link_list(head);
        }
    }

    return 0;
}
