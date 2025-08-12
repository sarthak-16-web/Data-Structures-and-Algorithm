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

node * half(node * head){
     node * slow = head;
     node * fast = head->next;
     while(fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
     }
     cout<<"Middle Value :  "<<slow->data<<endl;
     return slow;
}
node * reverse(node * temp){

  node * curr = temp;
  node * prev = NULL;
  node * next  = NULL;
  while(curr != NULL){
    next = curr->next ;
   curr->next = prev;
   prev = curr;
   curr = next;
  }
return prev;
}

bool palindrome(node* head) {
    if (head == NULL || head->next == NULL) {
        return true;
    }
//    finding the middle
    node * middle = half(head);
   

// reversing the String After middle 
node * temp1 = middle->next;
// middle ko dubara uski positin par lane k liye upadate karnegey value kyuki baad me compare kar pay
middle->next = reverse(temp1); 

// checking both the halfes : 
node * head1 = head;
node * head2 = middle->next;
while(head2 != NULL){
    if(head1->data != head2->data){
    return 0;
    }
    head1= head1->next;
    head2 = head2->next ;
}


//  repating step two for the original LL
node * temp = middle->next;
middle->next = reverse(temp);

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
    node* n1 = new node(20);
    node* head = n1;
    node* tail = n1;

    insert(tail, 0);
    insert(tail, 2);
    insert(tail, 7);
    insert(tail, 5);
    insert(tail, 7);
    insert(tail, 2);
    insert(tail, 0);
    insert(tail, 20);

    print(head);


    if (palindrome(head)) {
        cout << "The given linked list is a palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }
print(head);
    return 0;
}
