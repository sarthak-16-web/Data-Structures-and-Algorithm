#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;
 
  node(int n ){
    this->data = n;
    this->next = NULL;
  }
   ~node(){
    int value = this->data;
    if(this->next != NULL){
        this->next = NULL;

    }
    cout<<"The data of the deleted node is "<<value<<endl;
   }
};

void insertionLeft(node * &head ,node * &tail, int d){
    node * naya = new node(d);
    naya->next = head;
    head = naya;
    
}

void insertionRight(node * &head, node * &tail , int d){
    node * naya = new node(d);
    tail->next = naya ;
    tail = naya;
   
}

void insertionMiddle(node *&head , node *&tail , int d , int position){
  // insertion at 1st position :
   if(position == 1){
    insertionLeft(head ,tail ,  d);
   }

   // insertion at middle and at end ;

   node * temp = head;
   int cnt =1;

   while(cnt < position-1){
      temp = temp->next;
      cnt++;
   }
    node * newnode = new node(d);
    if(temp->next !=NULL){
  
     newnode->next = temp->next;
     temp->next = newnode;
    }
    else {
        temp->next = newnode;
        tail = newnode;
    }


}

void print(node * head){
    node * temp = head;
    while(temp != NULL){
        cout<<temp->data << " ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){

node  * n1 = new node(10); 
node * head = n1;
node * tail = n1;
print(head);
insertionLeft(head , tail , 20);
print(head);
insertionRight(head , tail , 200);
print(head);
insertionMiddle(head , tail , 200 , 1);
print(head);
insertionRight(head , tail , 70 );
print(head);

cout<<head->data<<endl;
cout<<tail->data<<endl;

insertionMiddle(head , tail , 2, 3);
print(head);

cout<<"HEad : "<<head->data<<endl;
cout<<"Tail : "<<tail->data<<endl;

insertionMiddle(head , tail , 21, 1);
print(head);

cout<<"HEad : "<<head->data<<endl;
cout<<"Tail : "<<tail->data<<endl;

    return 0;
}