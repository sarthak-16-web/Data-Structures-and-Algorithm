#include<iostream>
using namespace std;

class node{
  public:
  int data;
  node *next;

/*  node(){
    this->data = 0;
    this->next = NULL;
    cout<<"Default constructot is runing"<<endl;
  }
*/

  node(int data){
 this->data = data;
 this->next = NULL; 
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
bool Circular(node *tail)
{
  if(tail == NULL){
    return true;
  }
  if(tail->next == NULL){
    return false;
  }
   node * temp = tail->next;
  while(temp != NULL && temp != tail){
    temp = temp->next;
  }
  if(temp == NULL){
    return false;
  }
  if(temp == tail){
    return true ;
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
/* node node1; // static creating of obj // default constructor must be there so we create it
 node1.data = 30;
 cout<<node1.data<<endl;
 cout<<node1.next<<endl;
 */


 node * node2 = new node(10); // dynamically creating of object // calling the parameterized constructor
//  cout<<node2->data<<endl;
//  cout<<node2->next<<endl;

 // head pointing to the node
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
insertmiddle(tail , head , 1 , 100); // so basically here not able to add at the first end 
print(head);
insertmiddle(tail , head , 7 , 880);
print(head);

if(Circular(head)){
  cout<<"1";
}
else{
  cout<<"0";
}
    return 0;
}