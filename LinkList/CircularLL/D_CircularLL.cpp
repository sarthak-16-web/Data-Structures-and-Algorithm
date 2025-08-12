#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        this->data = val;
        this->next = NULL;
    }
};

// **Insert at the beginning**
void insertAtHead(node*& head, node*& tail, int val) {
    node* newnode = new node(val);

    if (head == NULL) {  // If list is empty
        head = newnode;
        tail = newnode;
        tail->next = head;  // Circular link
    } else {
        newnode->next = head;
        head = newnode;
        tail->next = head;  // Maintain circularity
    }
}

// **Insert at the end**
void insertAtTail(node*& head, node*& tail, int val) {
    node* newnode = new node(val);

    if (head == NULL) {  // If list is empty
        head = newnode;
        tail = newnode;
        tail->next = head;
    } else {
        tail->next = newnode;
        tail = newnode;
        tail->next = head;  // Maintain circularity
    }
}

// **Insert at a specific position**
void insertAtPosition(node*& head, node*& tail, int val, int pos) {
    if (pos == 1) {  // Insert at the beginning
        insertAtHead(head, tail, val);
        return;
    }

    node* temp = head;
    int count = 1;

    while (count < pos - 1 && temp->next != head) {
        temp = temp->next;
        count++;
    }

    node* newnode = new node(val);
    newnode->next = temp->next;
    temp->next = newnode;

    if (temp == tail) { // If inserted at the last position, update tail
        tail = newnode;
    }
}

// **Delete from the beginning**
void deleteFromHead(node*& head, node*& tail) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    node* temp = head;

    if (head == tail) {  // Only one node
        head = NULL;
        tail = NULL;
    } else {
        head = head->next;
        tail->next = head;  // Maintain circularity
    }

    delete temp;
}

// **Delete from the end**
void deleteFromTail(node*& head, node*& tail) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    node* temp = head;
    node* prev = NULL;

    while (temp->next != head) {  // Find second last node
        prev = temp;
        temp = temp->next;
    }

    if (prev == NULL) {  // Only one node
        head = NULL;
        tail = NULL;
    } else {
        prev->next = head;
        tail = prev;  // Update tail
    }

    delete temp;
}

// **Delete from a specific position**
void deleteFromPosition(node*& head, node*& tail, int pos) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    if (pos == 1) {  // Delete first node
        deleteFromHead(head, tail);
        return;
    }

    node* temp = head;
    node* prev = NULL;
    int count = 1;

    while (count < pos && temp->next != head) {
        prev = temp;
        temp = temp->next;
        count++;
    }

    if (temp == tail) {  // Delete last node
        deleteFromTail(head, tail);
    } else {
        prev->next = temp->next;
        delete temp;
    }
}

// **Print Circular Linked List**
void print(node* head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

// **Main Function**
int main() {
    node* head = NULL;
    node* tail = NULL;

    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 20);
    insertAtTail(head, tail, 30);
    insertAtTail(head, tail, 40);
    
    cout << "Circular Linked List: ";
    print(head);

    insertAtHead(head, tail, 5);
    cout << "After inserting 5 at head: ";
    print(head);

    insertAtPosition(head, tail, 25, 3);
    cout << "After inserting 25 at position 3: ";
    print(head);

    deleteFromHead(head, tail);
    cout << "After deleting from head: ";
    print(head);

    deleteFromTail(head, tail);
    cout << "After deleting from tail: ";
    print(head);

    deleteFromPosition(head, tail, 2);
    cout << "After deleting from position 2: ";
    print(head);

cout<<tail->next->data<<endl;
    return 0;
}

