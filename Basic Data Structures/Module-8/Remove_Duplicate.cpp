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


Node* build()
 {
    int val;
    Node* head = NULL;
    Node* tail = NULL;

    while (cin >> val && val != -1)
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


void remove_list(Node* head) {
    Node* cur = head;

    while (cur!= NULL) 
    {
        Node* prev = cur;
        Node* temp = cur->next;

        while (temp != NULL) 
        {
            if (temp->val == cur->val) 
            {
                prev->next = temp->next;
                delete temp;
                temp = prev->next;
            } else
             {
                prev = temp;
                temp = temp->next;
            }
        }
        cur = cur->next;
    }
}


void print_List(Node* head)
 {
    Node* temp = head;
    while (temp != NULL)
     {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}


void delete_List(Node* head)
 {
    Node* temp;
    while (head != NULL)
     {
        temp = head->next;
        delete head;
        head = temp;
    }
}

int main()
 {
    Node* head = build();

    remove_list(head);

    print_List(head);

    delete_List(head);

    return 0;
}
