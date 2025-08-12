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

node * reverse(node * head , int k){
    if(head == NULL && head->next == NULL){
        return head;
    }
    node * prev = NULL;
    node * curr = head;
    node * forward = NULL ;
    int  cnt = 0;
    while(curr!=NULL && cnt < k ){
       forward = curr->next;
       curr->next = prev ;
       prev = curr ;
       curr = forward;
      cnt ++ ;
    }
     if(forward != NULL){
      head->next = reverse(forward , k);
     }
     return prev ;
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
    print(head);
   
  node * ans =   reverse(head , 2);
    print(ans);

    return 0;
}