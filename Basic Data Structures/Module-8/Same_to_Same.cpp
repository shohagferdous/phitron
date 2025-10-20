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


Node* build(string line)
 {
    stringstream ss(line);
    int val;
    Node* head = NULL;
    Node* tail = NULL;

    while (ss >> val && val != -1)
     {
        Node* newNode = new Node(val);
        if (head == NULL)
         {
            head = newNode;
            tail = newNode;
        } else 
        {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}



bool Same(Node* head1, Node* head2)
 {
    while (head1 != NULL && head2 != NULL) 
    {
        if (head1->val != head2->val) 
        {
            return false;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
   
    return head1 == NULL && head2 == NULL;
}

int main() 
{
    string line1, line2;
    getline(cin, line1);
    getline(cin, line2);

    Node* head1 = build(line1);
    Node* head2 = build(line2);

     Same(head1, head2)?cout << "YES" << endl:cout << "NO" << endl;
        
    Node* temp;
    while (head1 != NULL)
     {
        temp = head1->next;
        delete head1;
        head1 = temp;
    }
    while (head2 != NULL) 
    {
        temp = head2->next;
        delete head2;
        head2 = temp;
    }

    return 0;
}
