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
Node * merge(Node *down , Node *right){
    if(down == NULL){
        return right;
    }   
    if(right == NULL){
        return down;
    }

    Node * ans = new Node(-1);
    Node * temp = ans;

    while(down!= NULL && right!= NULL){
        if(down->data < right->data){
            temp->down = down;
            temp = down;
            down= down->down;
        }
        else{
            temp->down = right;
            temp = right;
            right= right->down;
        }
        
    }

    while(down!=NULL){
        temp->down = down;
            temp = down;
            down= down->down;   
    }

    while(right!=NULL){
        temp->down = right;
            temp = right;
            right= right->down;
    }

    ans = ans->down;
    return ans;
}
Node *flatter(Node *head){
    if(head == NULL || head->next == NULL){
        return head;
    }


    Node* rightFlattened = flatter(head->next);
    head->next = NULL; 
  

   Node * ans = merge(head , rightFlattened );
   return ans; 

}

void print(Node *ans){
    Node * temp = ans;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp= temp->down;
    }

}
int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    head->next->down = new Node(7);
    head->next->down->down = new Node(8);
    head->next->down->down->down = new Node(9);

    head->next->next->down = new Node(10);
    head->next->next->down->down = new Node(11);


    printMultiLevelList(head);
  cout<<endl;
    Node * ans = flatter(head);
    print(ans);
    
    return 0;
}





