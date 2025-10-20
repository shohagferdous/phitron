#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void print_list(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

// ✅ Recursive function to reverse list and update tail
void reverse_list(Node*& head, Node*& tail, Node* tem) {
    if (tem->next == NULL) {
        head = tem;    
        tail = tem;    
        return;
    }
    reverse_list(head, tail, tem->next);
    tem->next->next = tem;
    tem->next = NULL;
    tail = tem;  
}

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    insert_at_tail(head, 10);
    insert_at_tail(head, 20);
    insert_at_tail(head, 30);
    insert_at_tail(head, 40);

    cout << "Original List: ";
    print_list(head);

    // ✅ Recursive call with head, tail, and starting node
    reverse_list(head, tail, head);

    cout << "Reversed List: ";
    print_list(head);

    return 0;
}
