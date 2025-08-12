// TIME COMPLEXITY : 0(n log n)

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
    node * temp = head;
    while(temp !=NULL){
      if(temp->next !=NULL && temp->data == temp->next->data){
          node * deletenode= temp->next;
          node *linkingnode = temp->next->next;
          delete(deletenode);
          temp->next = linkingnode;
      }
      else {
        temp = temp->next;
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

 void sort1 (node * head){
    if(head == NULL){
        return ;
    }
    
         node * temp = head;
         while(temp!=NULL){
            node * temp2 = temp->next;
              while(temp2 != NULL){
                if(temp->data > temp2->data){
                    swap(temp->data , temp2->data);
                    
                }
                temp2 = temp2->next;

              }
              temp = temp->next;
            }
         
         return ;
    }

void sort(node* head) {
    if (!head || !head->next) return;

    node* temp1 = head;
    while (temp1 != NULL) {
        node* temp2 = temp1->next;
        while (temp2 != NULL) {
            if (temp1->data > temp2->data) {
                swap(temp1->data, temp2->data);
            }
            temp2 = temp2->next;
        }
        temp1 = temp1->next;
    }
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
insertLL(tail , 4);
insertLL(head , 4);

print(head);
cout<<"Sorted Linked list : ";

sort1(head);
print(head);


duplicate(head);
cout<<"The Linked after removing Duplicate :" ;
print(head);
    return 0;
}