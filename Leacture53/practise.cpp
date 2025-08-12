#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* down;

    Node(int val) {
        data = val;
        next = nullptr;
        down = nullptr;
    }
};

// Function to print the multi-level linked list
void printMultiLevelList(Node* head) {
    Node* row = head;  
    while (row) {
        cout << row->data;  
        Node* col = row->down;  
        if (col) cout << " ==> ";
        while (col) {
            cout << col->data;
            if (col->down) cout << " ==> ";
            col = col->down;
        }
        cout << endl;  
        row = row->next;
    }
}

// Function to merge two sorted linked lists
Node* merge(Node* down, Node* right) {
    if (down == NULL) return right;
    if (right == NULL) return down;

    Node* ans = new Node(-1);  // Dummy node
    Node* temp = ans;

    while (down != NULL && right != NULL) {
        if (down->data < right->data) {
            temp->down = down;
            temp = down;
            down = down->down;
        } else {
            temp->down = right;
            temp = right;
            right = right->down;
        }
    }

    while (down != NULL) {
        temp->down = down;
        temp = down;
        down = down->down;
    }

    while (right != NULL) {
        temp->down = right;
        temp = right;
        right = right->down;
    }

    return ans->down;
}

// Function to flatten the multi-level linked list
Node* flatten(Node* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Recursively flatten the next part of the list
    Node* rightFlattened = flatten(head->next);
    head->next = NULL; // Disconnect next pointer

    // Merge current head's down list with the flattened right part
    return merge(head, rightFlattened);
}

// Function to print the flattened list
void printFlattenedList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->down;
    }
    cout << endl;
}

int main() {
    // Creating a sample multilevel linked list
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    head->next->down = new Node(7);
    head->next->down->down = new Node(8);
    head->next->down->down->down = new Node(9);

    head->next->next->down = new Node(10);
    head->next->next->down->down = new Node(11);

    // Print the original multi-level linked list
    cout << "Original Multi-Level Linked List:\n";
    printMultiLevelList(head);

    // Flatten the list
    Node* flattenedHead = flatten(head);

    // Print the flattened list
    cout << "\nFlattened Linked List:\n";
    printFlattenedList(flattenedHead);

    return 0;
}
