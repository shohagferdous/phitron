#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int val;
    Node* next;
    Node* prev;

    Node(int val) 
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_left_to_right(Node* head) 
{
    cout << "L -> ";
    Node* temp = head;
    while (temp != NULL) 
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void print_right_to_left(Node* tail) 
{
    cout << "R -> ";
    Node* temp = tail;
    while (temp != NULL) 
    {
        cout << temp->val << " ";
        temp = temp->prev;
    }
    cout << endl;
}

int main() 
{
    int Q;
    cin >> Q;

    Node* head = NULL;
    Node* tail = NULL;
    int size = 0;

    while (Q--) 
    {
        int X, V;
        cin >> X >> V;

        if (X < 0 || X > size) 
        {
            cout << "Invalid" << endl;
            continue;
        }

        Node* newNode = new Node(V);

        if (size == 0) 
        {
            head = tail = newNode;
        } else if (X == 0) 
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        } else if (X == size) 
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        } 
        else 
        {
            Node* curr = head;
            for (int i = 0; i < X; i++) 
            {
                curr = curr->next;
            }
            Node* prevNode = curr->prev;
            prevNode->next = newNode;
            newNode->prev = prevNode;
            newNode->next = curr;
            curr->prev = newNode;
        }

        size++;
        print_left_to_right(head);
        print_right_to_left(tail);
    }

    return 0;
}
