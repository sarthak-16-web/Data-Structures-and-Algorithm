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

   ~node(){
    int data = this->data;
    if(this->next != NULL){
        this->next = NULL;
        
    }
    cout<<"The node deleted with the data is : "<<data<<endl;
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
    // inserting at 1 st poition
 if(position ==1){
    insertionS(head , d);
    return ;
 }

 // insertion at middle and end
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
void deleteLL(node * &head ,node * &tail ,  int position){
    // deleting at position first
   if(position == 1){
    node *temp = head;
    head = temp->next;
    temp->next = NULL;
     delete temp;
     if(head == NULL){
        cout<<"HEad is empty"<<endl;
     }
     return ;
   }

  // deleting at end or middle position

  node * curr = head;
  node * prev = NULL;
  int cnt =1;
  while(cnt < position){
    prev = curr;
    curr = curr->next;
    cnt++;
  }
  
   

    if(curr->next == NULL){
        prev->next = curr->next;
        curr->prev = NULL;
        tail = prev; 
      
    }
    else{
        
     prev->next = curr->next;
     curr->prev = NULL;
    curr->next = NULL;

    }
   delete curr;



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

cout<<endl ;

deleteLL(head ,tail ,  5);
print(head);
cout<<"head  :"<<head->data<<endl;
cout<<"tail  :"<<tail->data<<endl;

deleteLL(head ,tail ,  4);
print(head);
cout<<"head  :"<<head->data<<endl;
cout<<"tail  :"<<tail->data<<endl;

    return 0;
}