#include<iostream>
using namespace std;
class node{
  public : 
  int data ;
  node *next;

  node(int n){
   this->data = n;
//    cout<<"Sher"<<endl;
   this->next = NULL;
  }
   ~node(){
    int value = this->data;
    if(this->next != NULL){
        delete next;
        this->next = NULL;
        
    }
    cout<<"The deleted node value is "<<value <<endl;
   }
  };

void insertion(node * &tail , int data_position , int d){

//  assuming zero node in list

   if(tail==NULL){
    node * newnode = new node(d);
    tail = newnode ;
    newnode->next = newnode ;
   }
   else{
    // assuming a single  node is exsit 

    node *temp = tail;

    while(temp->data != data_position){
        temp = temp->next;
    }

    node *n1 = new node(d);
      n1->next = temp->next;
      temp->next = n1;

   }



}

void deletion(node * &tail , int data){
    if(tail == NULL){
        cout<<"The data could not be deleted beacuse the linked list is empty "<<endl;
        return ;
    }
    else{
   node * prev = tail;
   node * curr = prev -> next;

   while(curr->data != data){
    prev = curr;
    curr = curr->next;
   }
  
   prev->next = curr->next;
   // single node ll 
   if(curr == prev){
    tail =  NULL;
   
   }
   //>=2 ll
    
   else if(curr == tail){
    
     tail =  prev;
   }
  
  curr->next = NULL;
  delete curr;
 
    }
 

}

void print(node * tail){
  
    if(tail == NULL){
        cout<<"NOthing to delete in the linked list"<<endl;
     
    }
     else { 
        node *temp = tail ;
      do{
        cout<<tail->data<<" ";
        tail = tail->next;
      }
      while(tail != temp);
      cout<<endl;
     }
}

int main(){


node *tail = NULL;

insertion(tail , 5 , 3);
print(tail);

 /*  insertion(tail , 3 , 5);
print(tail);

 insertion(tail , 5 , 10);
print(tail);

insertion(tail , 3, 13);
print(tail);

insertion(tail , 10 , 1);
print(tail);

insertion(tail , 1 , 18);
print(tail); */ 

deletion(tail , 3);
print(tail);


    return 0;
}