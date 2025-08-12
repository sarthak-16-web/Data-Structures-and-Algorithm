#include<iostream>
using namespace std;

class node{
   public:
   int data;
   node *prev;
   node *next;

   node(int n ){
    this->data = n;
    this->prev = NULL;
    this->next = NULL;
   }

};
void insertionS(node * &head , int d){
    if(head ==NULL){
     node * temp = new node(d);
     head = temp;
    }
    else {
  node * temp = new node(d);
  temp->next = head;
  temp->prev = NULL;
  head->prev = temp;
  head = temp;
    }

}
void insertionE(node * &tail , int d){
  node * temp = new node(d);
  temp->prev = tail;
  tail->next= temp;
  tail = temp;

}
void insertionM( node * &head , node * &tail , int  position , int d){
 if(position ==1){
    insertionS(head , d);
    return ;
 }

node *temp = head;
int cnt =1;

while(cnt < position-1){
    temp = temp->next;
    cnt++;
}

if(temp->next == NULL){
     insertionE(tail , d);
  return ;
}

node *md = new node(d);
     md->next = temp->next;
     md->prev = temp;
    if(temp->next != NULL) {
        temp->next->prev = md; // Update next node's prev pointer
    }

    temp->next = md; // Update temp's next pointer to md
}
    


void print(node * head){
    node * temp = head;
    cout<<"Data members in linked list are " ;
    while(temp != NULL){
        cout<<temp->data<<" " ;
        temp = temp->next;
    }
    cout<<endl;
}

int lenghth(node * head){
    node * temp = head;
    int len=0;
    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    return len;
}

int main(){

node * n1 = new node(10);
cout<<endl;
node * head = n1 ;
node * tail = n1;
print(head);
cout<<"THe lenghth of Doubly Linked list is : "<<lenghth(head)<<endl;
cout << endl;

insertionS(head , 20);
print(head);
cout<<"THe lenghth of Doubly Linked list is : "<<lenghth(head)<<endl;
cout << endl;

insertionE(tail , 200);
print(head);
cout<<"THe lenghth of Doubly Linked list is : "<<lenghth(head)<<endl;
cout<<endl;


insertionM(head , tail , 2 , 90);
print(head);
cout<<"THe lenghth of Doubly Linked list is : "<<lenghth(head)<<endl;

cout<<endl;


insertionM(head , tail , 5 , 900);
print(head);
cout<<"THe lenghth of Doubly Linked list is : "<<lenghth(head)<<endl;

    return 0;
}