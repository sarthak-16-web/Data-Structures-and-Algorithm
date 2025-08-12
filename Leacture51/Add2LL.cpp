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


void print(node * head ){
    node  * temp = head;
   while(temp!=NULL){
    cout<<temp->data <<" ";
    temp = temp->next;
   }
}
void insert(node * &head , node *&tail, int d){
  node  * newnode = new node(d);
  newnode->next = head;
  head = newnode;
}
void insertForNew(node * &head , node *&tail, int d){
    node * newnode = new node(d);
    if(head == NULL){
        head = newnode;
        tail = newnode;
        return ;
    }
    else {
        tail ->next = newnode;
        tail = newnode;
    }
}

node * sum(node *head , node *head2){
    node *anshead = NULL;
    node *anstail = NULL;
 int carry = 0;
 while(head  != NULL && head2 != NULL){
        int sum = carry + head->data + head2->data;
        int digit = sum%10;

        insertForNew( anshead , anstail , digit);
        carry = sum/10;
        head = head->next;
        head2 = head2->next;
 }
 while(head!= NULL){
    int sum = carry + head->data;
    int digit = sum%10;

    insertForNew(anshead , anstail , digit);
    carry = sum/10;
    head =head->next;
 }

 while(head2!= NULL){
    int sum = carry + head2->data;
    int digit = sum%10;

    insertForNew(anshead , anstail , digit);
    carry = sum/10;
    head2 =head2->next;
 }
 while(carry!= 0){
    int sum = carry ;
    int digit = sum%10;

    insertForNew(anshead , anstail , digit);
    carry = sum/10;

 }

 return anshead ;
}

node *reverse(node * head){
    node * prev = NULL;
    node * next = NULL;
    node * curr = head ;

    while(curr!= NULL ){
    next = curr->next;
    curr->next = prev ;
    prev = curr;
    curr = next;
    }
    return prev;
}
node * add(node * head , node *head2){
     node * temp1 = reverse(head) ;
     node * temp2= reverse(head2) ;

      node *ans = sum(temp1 , temp2);

      ans = reverse(ans);
      return ans ;
}
int main(){

node *n1 = new node(1);
node * head = n1 ;
node * tail1 = n1 ;
// insertForNew(head ,tail1 , 4);
insertForNew(head ,tail1 , 4);
insertForNew(head ,tail1 , 2);

node *n2 = new node(6);
node * head2 = n2 ;
node * tail2= n2 ;
insertForNew(head2 ,tail2 , 7);
insertForNew(head2 ,tail2 , 8);
insertForNew(head2 ,tail2 , 9);

print(head);
cout<<endl;
print(head2);
cout<<endl;
node * ans  = add(head , head2);
print(ans);
    return 0;
}