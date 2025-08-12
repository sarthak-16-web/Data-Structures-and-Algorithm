// TIME COMPLEXITY : 0(n) here space complexity is increased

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
    map<node * , bool > visited ;
    node * curr = head;
    while(curr != NULL){
        node * prev =  curr ;
       node * dusrapointer = curr->next;
       while(dusrapointer != NULL){

          if ( curr->data == dusrapointer->data) {
                prev->next = dusrapointer->next;
                node * temp = dusrapointer;
                dusrapointer = prev->next;
                delete temp;
                
            }
        else {
            prev = dusrapointer ;
            dusrapointer = dusrapointer->next;  
        }
        }
        curr = curr->next ;
       }
       
    }
    return ;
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
insertLL(head , 1);
insertLL(head , 3);
insertLL(head , 4);
insertTail(tail , 4);
insertTail(tail , 4);
insertTail(tail , 3);
insertTail(tail , 1);
insertTail(tail , 12);
print(head);
cout<<endl;

duplicate(head);
print(head);
    return 0;
}