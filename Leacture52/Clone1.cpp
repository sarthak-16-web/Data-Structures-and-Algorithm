#include<iostream>
#include<unordered_map>
using namespace std;
class node{
    public:
    int data;
    node * next ;
     node * arb;

    node(int n){
        this->data = n;
        this->next = NULL;
        this->arb = NULL;
    head->arb = tail;          // 12 -> 15
    head->next->arb = head;    // 13 -> 12
    tail->arb = head->next;
   
    }
};

void insert(node * &tail , int d){
    node * newnode = new node(d);
    if(tail==NULL){
        tail = newnode;
    }
    else{
        tail->next = newnode;
        tail = newnode;
    }
}

void insertForNew(node *&head, node* &tail , int d){
      node * newnode = new node(d);
      if(head == NULL){
        head = newnode;
        tail = newnode ;
      }
      else {
      tail->next = newnode;
      tail = newnode;
    
      }
}
 node *clone(node *head)
 {
    node *clonehead = NULL;
    node *clonetail = NULL;
    node * temp = head; 

    while(temp != NULL){
         insertForNew(clonehead , clonetail , temp->data);
         temp = temp->next;
    }
    
    unordered_map <node * , node * > mapping ;
    temp = head;
    node * original = temp; 
    node * copynode = clonehead; 
    while(temp != NULL){    
        mapping[original] = copynode;
        original = original->next;
        copynode = copynode->next;
       
    }

    original = head;
    copynode = clonehead;
 
    while(original != NULL){
        if(original -> arb != NULL){
        copynode -> arb = mapping[original -> arb];
        }
        else {
            copynode->arb = NULL;
        }
        original = original ->next ;
        copynode = copynode->next;
    }
    return clonehead;
 }
void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << "Data: " << temp->data;
        if (temp->arb) {
            cout << " | Arb: " << temp->arb->data;
        } else {
            cout << " | Arb: NULL";
        }
        cout << endl;
        temp = temp->next;
    }
}
int main(){
 node * n1 = new node(12);
 node * head = n1;
 node * tail = n1;

 insert(tail , 13);
 insert(tail , 14);
 insert(tail , 15);
  head->arb = tail;           // 12 -> 15
  head->next->arb = head;     // 13 -> 12
  tail->arb = head->next;
print(head);
cout<<"Sher"<<endl;
node *ans = clone(head);
print(ans);
cout<<"YOUO";
    return 0;
}