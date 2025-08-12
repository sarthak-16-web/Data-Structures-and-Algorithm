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

};

void insertionH(node * &head , int d){
    node * temp = head;
    if(head == NULL){
        node *n1= new node(d);
        head = n1;
    }
    else{
        node *n2 = new node(d);
        n2->next = temp;
         head = n2;
    }
}
void insertionT(node * &tail , int d){
    node * temp = tail;
    if(tail == NULL){
        node *n1= new node(d);
        tail = n1;
    }
    else{
        node *n2 = new node(d);
        temp->next= n2;
        tail = n2;

    }
}

node * middle(node * head)
{
   if(head == NULL || head->next == NULL ){
    return head;
   }
   if(head ->next -> next == NULL){
    return head->next ;
   }

   node * slow = head ;
   node * fast = head->next ;
    
//   while(fast != NULL && fast->next != NULL)
// {    
//     slow = slow->next;
//     fast = fast ->  next -> next;
     
//   }
 // mera wala 
while(fast != NULL){
    slow = slow->next;
    if(fast->next != NULL){
        fast = fast -> next ;
    }
    fast = fast -> next;
}
  return slow ;
 
}

void print(node *head){
 while(head != NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}

int main(){

    node * n1 = new node(10);
    node * head = n1;
    node * tail = n1;


    insertionH(head ,16);
    insertionT(tail , 192);
    insertionT(tail , 102);
    insertionT(tail , 732);
    insertionH(head ,706);
    insertionT(tail , 322);
    insertionT(tail , 22);
    insertionT(tail , 63);
    print(head);

   node * ans = middle(head);
   cout<<ans->data<<endl;

   
    return 0;
}