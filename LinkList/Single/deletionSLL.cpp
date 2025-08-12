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

  ~node(){
    int data = this->data;
    if(this->next !=NULL)
    {
        // delete next;
        this->next = NULL;
    }
    cout<<"THE position deleted of value is : "<<data<<endl;
  }
  
    
};
void insertstart(node* &head  , int d ){
     node * temp = new node(d);
     temp->next = head;
     head = temp;
}

void insertTail(node * &tail ,  int d){
   node * tempend = new node(d);
   tail->next = tempend;
   tail = tempend;

}

void insertmiddle(  node *  &tail , node* &head , int position , int d){
  // insertion at thefirst place 
  if(position==1){
    insertstart(head,d);
    return;
  }
      node *temp = head;
      int cnt =1;
      while(cnt < position-1){
        temp = temp->next;
        cnt++;
      }

      // insertion at tail end 
      if(temp->next == NULL){
        insertTail(tail , d);
        return ;
      }

      node *newnode = new node(d);
      newnode->next = temp->next;
     temp->next = newnode;
     

}
void deleteLL(node * &head , node *&tail , int position){
    if(position == 1){
        node * temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
   if(head==NULL){
    cout<<"HEad is empty"<<endl;

   }
   return ;
    }

    int cnt=1;
    node *prev = NULL;
     node * curr = head;
    while(cnt < position){
        prev = curr;
       curr = curr->next;
     cnt++;
    }
    if(curr != NULL){
        prev->next = curr->next; // Skip current node

        // If deleting last node, update tail
        if(curr == tail){
            tail = prev;
        }

        curr->next = NULL;
        delete curr;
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
 node *tail = node2;
print(head);
insertstart(head , 12);
print(head);
insertstart(head , 122);
print(head);
insertmiddle(tail , head , 3 , 23);
print (head);
insertTail(tail , 29);
print(head);
insertmiddle(tail , head , 1 , 100); 
print(head);
insertmiddle(tail , head , 7 , 880);
print(head);
cout<<"Position of head is "<<head->data<<endl;
cout<<"Position of tail is : "<<tail->data<<endl;
// deleteLL(head , tail , 1); // first position 
// print(head);
// cout<<"Position of head is "<<head->data<<endl;
// cout<<"Position of tail is : "<<tail->data<<endl;

deleteLL(head , tail , 7); // first position 
print(head);
cout<<"Position of head is "<<head->data<<endl;
cout<<"Position of tail is : "<<tail->data<<endl;


deleteLL(head , tail , 1); // first position 
print(head);
cout<<"Position of head is "<<head->data<<endl;
cout<<"Position of tail is : "<<tail->data<<endl;
cout<<endl;
deleteLL(head , tail ,3 );
print(head);

// deleteLL(head , tail , 7);  // last position
// print(head);

// deleteLL(head , tail , 4);   // any position 
// print(head);


    return 0;
}