#include<iostream>
using namespace std;

class node{
  public:
  int data;
  node *next;


  node(int data){
 this->data = data;
 this->next = NULL; 
  }

};

void insertLL(node* &head  , int d ){
     node * temp = new node(d);
     temp->next = head;
     head = temp;
}

void insertTail(node * &tail , int d ){
    node * temp = new node(d);
    tail->next = temp;
    tail = temp;
}

void print(node * &head){
    node * temp = head;
    while(temp != NULL){
        cout<<temp->data << " " ;
        temp=temp->next;
    }
    cout<<endl;
}
int main(){


 node * node2 = new node(10);


 // head pointing to the node
 node *head = node2;
 node * tail = node2;
 
//  print(head);
//  insertLL(head , 12);
// print(head);
// insertLL(head , 122);
// print(head);


print(tail);
insertTail(tail , 12);
print(head);
insertTail(tail , 122);
print(head);
insertLL(head,  1);
print(head);
    return 0;
}