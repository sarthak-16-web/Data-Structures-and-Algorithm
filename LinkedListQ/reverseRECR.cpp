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

node *reverseRR(node *head , node*curr ,  node*prev ){
       if(curr == NULL ){
        return prev; 
       }
       
       node *forward = curr->next;
       curr->next = prev;
       return  reverseRR(head , forward , curr );
}
node * reverse(node *head){
  if(head == NULL || head->next == NULL){
    return head;
  }
 
    node * prev = NULL;
    node * curr = head;

    return reverseRR(head  , curr , prev );
    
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
    insertionT(tail , 12);
    insertionH(head ,76);
    insertionT(tail , 32);
    cout<<head->data<<endl;
    print(head);

    node * result =    reverse(head);
    print(result);


    return 0;
}