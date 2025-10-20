#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int val;
    Node* next;

    Node(int val)
     {
        this->val = val;
        this->next = NULL;
    }
};


class MyStack
{
public:
    Node* head;

    MyStack() 
    {
        head = NULL;
    }

    void push(int val) 
    {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    int pop() {
        if (head == NULL) 
        {
            return -1;
        }
        int val = head->val;
        Node* temp = head;
        head = head->next;
        delete temp;
        return val;
    }

    bool isEmpty() 
    {
        return head == NULL;
    }
};


class MyQueue {
public:
    Node *front, *rear;

    MyQueue() 
    {
        front = NULL;
        rear =NULL;
    }

    void push(int val)
    {
        Node* newNode = new Node(val);
        if (rear == NULL) {
            front = rear = newNode;
        } else 
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int pop() 
    {
        if (front == NULL) 
        {
            return -1;
        }
        int val = front->val;
        Node* temp = front;
        front = front->next;
        if (front == NULL) 
        {
            rear = NULL;
        }
        delete temp;
        return val;
    }

    bool isEmpty()
    {
        return front == NULL;
    }
};

int main() 
{
    int n, m;
    cin >> n >> m;

    MyStack st;
    MyQueue q;

    for (int i = 0; i < n; i++) 
    {
        int val;
        cin >> val;
        st.push(val);
    }

    for (int i = 0; i < m; i++) 
    {
        int val;
        cin >> val;
        q.push(val);
    }

    if (n != m) 
    {
        cout << "NO" << endl;
        return 0;
    }

    bool isSame = true;
    while (!st.isEmpty()) 
    {
        int x = st.pop();
        int y = q.pop();
        if (x != y) 
        {
            isSame = false;
            break;
        }
    }

    cout << (isSame ? "YES" : "NO") << endl;
    return 0;
}
