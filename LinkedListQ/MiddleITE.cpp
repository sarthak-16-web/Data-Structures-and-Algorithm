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

int lenghthLL(node *head){
  if(head == NULL ){
    return 0;
  }
  if(head->next == NULL){
    return 1;
  }
   int ans = 1;
   while(head->next != NULL){
     ans ++;
    head = head->next;
    
   }
    return ans;
}
 void  middleLL(node * head , int length){
    int s = 1;
    int e = length ;
    int mid ;
    if(length  % 2 == 0){
        mid = (s+e)/2 + 1 ;
    }
    else{
        mid = (s+e)/2;
    }

     cout<<"THe middle of the given Linkes list is at positin : "<<mid<<endl;

     node * temp = head;
     int cnt = 1;
     while(cnt < mid){
        temp= temp->next;
        cnt ++ ;
     }
     cout<<temp->data<<endl;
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

 int length =  lenghthLL(head);

   middleLL( head , length);
    return 0;
}