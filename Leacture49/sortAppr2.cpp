// interviewer says that you cant replace the data itmes 
#include<iostream>
using namespace std;

class node{
    public :
    int data ;
    node *next ;

    node(int i){
        this->data = i;
        this->next = NULL;
    }
};

void insert(node *&tail , int d ){
    if(tail == NULL){
        node *n1 = new node(d);
        tail = n1;
    }
    else {
        node * n2 = new node(d);
         tail->next = n2;
         tail = n2;

    }
}

void createlist(node *&tail , node *temp){
       
        tail->next = temp ;
        tail = temp ;
}

node *  sort(node *&head ){

   node * zeroHead = new node(-1);
   node * zeroTail = zeroHead ;
   node * oneHead = new node(-1);
   node * oneTail = oneHead;
   node * twoHead = new node(-1);
   node * twoTail = twoHead;
    node *temp = head ;
    while(temp != NULL){
        int value = temp->data;
       if(value == 0){
            createlist(zeroTail, temp);
       }
       else if(value == 1) {
          createlist(oneTail, temp);
       }
       else if(value == 2)
       {
            createlist(twoTail , temp);
       }
     temp = temp->next ;
    }

    if(oneHead->next != NULL){
        zeroTail->next = oneHead->next;
    }
    else{
        zeroTail->next = twoHead->next;
    }


    oneTail->next = twoHead->next;
    twoTail -> next = NULL;


    head = zeroHead->next;
     return head ;
}

void print(node * head ){
    node  * temp = head;
   while(head!=NULL){
    cout<<head->data <<" ";
    head = head->next;
   }
}

int main(){

node *n1 = new node(1);
node * head = n1 ;
node * tail = n1 ;

insert(tail , 0);
insert(tail , 2);
insert(tail , 1);
insert(tail , 1);
insert(tail , 2);
insert(tail , 0);


print(head);
cout<<endl;

 node * ans  = sort(head);
print(ans);
    return 0;
}