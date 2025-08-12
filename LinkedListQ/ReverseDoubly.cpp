#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node * next ;
    node * prev ;

    node(int n){
        this->data = n;
        this->next = NULL;
        this->prev = NULL;
    }
};
 void insertionT(node * &tail , int d){
    if(tail == NULL){
        node *n1 = new node(d);
        tail = n1;
    }
    else{
     
       node * n1 = new node(d);
       tail ->next = n1;
       n1->prev = tail;
       n1->next = NULL;
       tail = n1;

    }

 }
  void insertionH(node * &head , int d){
    if(head == NULL){
        node *n1 = new node(d);
        head = n1;
    }
    else{
       
       node * n1 = new node(d);
       head ->prev  = n1;
       n1->prev = NULL;
       n1->next = head;
       head = n1;
    

    }
 }

 void insertionM(node * &head  , int position , int d){
   if(position == 1){
    node *newnode = new node(d);
    newnode -> next = head;
    head ->prev = newnode ;
    head = newnode;
   }
   else{
   node * temp = head ;
   int cnt = 1;
   while(cnt < position-1){
    temp = temp->next;
    cnt ++ ;
   }

   node *n1 = new node(d);
    n1 -> next = temp -> next ;
    temp -> next -> prev = n1 ;
    temp -> next = n1 ;
    n1 -> prev = temp ;

   }

 }



node *reverse(node * head){
    if(head == NULL && head->next == NULL){
        return head;
    }
    node * prev = NULL;
    node * curr = head;
    node * forward = NULL;

    while(curr != NULL){
     forward = curr->next;
     curr->next = prev;
     curr->prev = forward;
     prev = curr;
     curr= forward;

    }
    return prev;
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

  return false;

}
void print(node * &head){
     node * temp = head ;
     while(temp  != NULL){
        cout<<temp->data<<  " " ;
       temp = temp->next;
     }
     cout<<endl;
}
int main(){


node * n1 = new node(10);
node *head = n1;
node *tail = n1;
print(head);
insertionH(head, 73);
print(head);
insertionT(tail  ,7);
print(head);
insertionH(head, 793);
print(head);
insertionT(tail  ,70);
print(head);
insertionM(head , 1 , 63);
print(head);

 cout<<endl; 

//node * ans = reverse(head);
// print(ans);

if(Circular(head)){
    cout<<"True "<<endl;
}
else {
    cout<<"False"<<endl;
}
    return 0;
}