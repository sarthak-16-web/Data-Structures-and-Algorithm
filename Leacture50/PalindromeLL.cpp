#include <iostream>
#include <vector> 
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int i) {
        this->data = i;
        this->next = NULL;
    }
};

void insert(node*& tail, int d) {
    node* n2 = new node(d);
    tail->next = n2;
    tail = n2;
}

bool palindrome(node* head) {
    if (head == NULL || head->next == NULL) {
        return true;
    }

    vector<int> arr; 

    node* temp = head;
    while (temp != NULL) {
        arr.push_back(temp->data);
        temp = temp->next;
    }

    int s = 0, e = arr.size() - 1;

    while (s < e) {
        if (arr[s] != arr[e]) {
            return false; 
        }
        s++;
        e--;
    }

    return true;
}

void print(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    node* n1 = new node(2);
    node* head = n1;
    node* tail = n1;

    insert(tail, 0);
    insert(tail, 2);
    insert(tail, 0);
    insert(tail, 0);
    insert(tail, 2);
    insert(tail, 0);
    insert(tail, 2);

    print(head);

    if (palindrome(head)) {
        cout << "The given linked list is a palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }

    return 0;
}
