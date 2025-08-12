#include<iostream>
#include<map>
using namespace std;

class node{
  public:
  int data;
  node *next;
  node(int data){
 this->data = data;
 this->next = NULL; 
  }

  ~node(){
    int value = this->data;
    if(this->next != NULL){
        this->next = NULL;
       
    }
    cout<<"The duplicate node value which has been deleted is "<<value<<endl;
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
 void duplicate(node * head){
  if(head == NULL){
    return ;
  }
  else
  {
    node * curr = head;
    while(curr != NULL){
     if(curr->next != NULL && curr->data == curr->next->data )
     {
         node * deletenode = curr->next ; 
         node * currrnextnext = curr->next->next;
         delete (deletenode);
         curr->next = currrnextnext ;
     }
     else{ 
      curr = curr->next;
     }
    }
    return ;
  }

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
 node *head = node2;
 node * tail = node2;
print(tail);
insertTail(tail , 12);
print(head);
insertTail(tail , 12);
print(head);
insertTail(tail ,12);
print(head);
insertTail(tail , 13);
print(head);
insertTail(tail , 13);
print(head);
insertTail(tail , 14);
print(head);
insertTail(tail , 14);
print(head);

duplicate(head);
print(head);
    return 0;
}