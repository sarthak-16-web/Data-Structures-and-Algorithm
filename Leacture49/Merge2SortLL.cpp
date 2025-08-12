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

void print(node * head ){
    node  * temp = head;
   while(head!=NULL){
    cout<<head->data <<" ";
    head = head->next;
   }
}
void insert2(node * &head , int d){
  node  * newnode = new node(d);
  newnode->next = head;
  head = newnode;
}

node *solve(node *head , node *head2){
   if(head->next == NULL){
    head->next = head2 ;
    return head ;
   }

     node * curr1 = head;
     node * next1 = head->next;
     node *curr2 = head2;
     node * next2 = NULL;

     while(next1 != NULL && curr2 != NULL){
   
       if( (curr2->data >= curr1->data )&& (curr2->data <= next1->data))
       {
          curr1->next = curr2;
          next2 = curr2->next;
          curr2->next = next1;

          curr1 = curr2;
          curr2 = next2;
         
       }

       else {
        curr1 = curr1->next;
        next1 = next1->next;
       }
        if(next1 == NULL){
            curr1->next = curr2;
            return head ;
        }
     }
     return head ;
}

node *  merge(node *head  , node *head2){
    if(head == NULL){
        return head2 ;
    }
    if(head2 == NULL){
        return head ;
    }
    if(head->data < head2->data){
        return  solve(head , head2);
    }
    else{
       return  solve(head2 , head);
    }
}
int main(){

node *n1 = new node(1);
node * head = n1 ;
node * tail = n1 ;

insert(tail , 3);
insert(tail , 8);


node *n2 = new node(5);
node * head2 = n2;
insert2(head2 , 4);
insert2(head2 , 4);
insert2(head2 , 2);


print(head);
cout<<endl;

print(head2);
cout<<endl;

node * ans = merge(head ,head2);
print(ans);
    return 0;
}