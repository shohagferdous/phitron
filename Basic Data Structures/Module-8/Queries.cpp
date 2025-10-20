#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_head(Node*& head, Node*& tail, int val)
 {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
    if (tail == NULL) 
    {
        tail = newNode;
    }
}



void insert_at_tail(Node*& head, Node*& tail, int val)
 {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}



void delete_by_index(Node*& head, Node*& tail, int index)
 {
    if (head == NULL) 
    {
        return;
    }

    if (index == 0)
     {
        Node* temp = head;
        head = head->next;
        if (head == NULL)
         {
            tail = NULL;
        }
        delete temp;
        return;
    }

    Node* cur = head;
    int count = 0;
    while (cur != NULL && count < index - 1) 
    {
        cur = cur->next;
        count++;
    }

    if (cur == NULL || cur->next == NULL)
     {
       
        return;
    }

    Node* deleteNode = cur->next;
    cur->next = deleteNode->next;

    if (deleteNode == tail) 
    {
        tail = cur;
    }

    delete deleteNode;
}


void print_list(Node* head)
 {
    Node* cur = head;
    while (cur != NULL)
     {
        cout << cur->val << " ";
        cur = cur->next;
    }
    cout << endl;
}

int main()
 {
    int Q;
    cin >> Q;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < Q; i++) {
        int X, V;
        cin >> X >> V;

        if (X == 0) 
        {
            insert_at_head(head, tail, V);
        } else if (X == 1)
         {
            insert_at_tail(head, tail, V);
        } else if (X == 2) 
        {
            delete_by_index(head, tail, V);
        }

        print_list(head);
    }

    while (head != NULL)
     {
        Node* next = head->next;
        delete head;
        head = next;
    }

    return 0;
}
