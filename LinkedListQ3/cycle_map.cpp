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

bool Cycle(node *head){
    if(head == NULL){
        return false;
    }
    map< node * , bool > visited ;
    node * temp = head  ;

    while(temp!=NULL){
       if(visited[temp] == true){
            cout<<"The cycle starts from : "<<temp->data<<endl;
        return true;
       }
      visited[temp] = true ;
      temp = temp->next;
    } 
    return false;
    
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
print(tail);
insertTail(tail , 12);
print(head);
insertTail(tail , 122);
print(head);
insertTail(tail ,32);
print(head);
insertTail(tail , 63);
print(head);
cout<<tail->data<<endl;
cout<<head->data<<endl;

tail->next = head ->next ->next;

if(Cycle(head)){
    cout<<"Cycle is present"<<endl;
}
else{
    cout<<"Cycle is not present"<<endl;
}
    return 0;
}