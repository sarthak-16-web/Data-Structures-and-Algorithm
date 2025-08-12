#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node * next ;

    node(int n){
        this->data = n;
        this->next = NULL;
   
    }
};

void insert(node * &tail , int d){
    node * newnode = new node(d);
    if(tail==NULL){
        tail = newnode;
    }
    else{
        tail->next = newnode;
        tail = newnode;
    }
}

void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
       cout<<temp->data << " ";
         temp = temp->next;
    }
}

node *findMid(node *head){
    node *slow = head;
    node * fast = head->next;

    while(fast!=NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow ;
}


node * add(node *fhead , node *shead ){
    if(fhead == NULL){
        return shead;
    }
    if(shead == NULL){
        return fhead;
    }
  
    node * ans = new node(-1);
    node * temp =ans ;
// at end temp is being uoaate if y want to give temp // make sure temp showint the right node
    while(fhead != NULL && shead !=NULL){
           if(fhead->data < shead->data){
               temp->next = fhead;
               temp = fhead;
               fhead = fhead->next;
           }
           else{
            temp->next = shead;
            temp = shead;
            shead = shead->next;
           }
          
    }

    while(fhead != NULL){
         temp->next = fhead;
         temp = fhead;
         fhead = fhead->next;
    }
     while(shead != NULL){
         temp->next = shead;
         temp = shead;
         shead = shead->next;
    }

      ans = ans->next;
    return ans ;

}


node * mergesort(node * head){
  if(head == NULL || head->next == NULL){
    return head;
  }

   node * mid = findMid(head);
   node *fhead = head;
   node *shead = mid->next;
   mid->next = NULL;

   fhead = mergesort(fhead);
   shead = mergesort(shead);

     node * ans = add(fhead , shead);
     return ans;
}
int main(){
 node * n1 = new node(10);
 node * head = n1;
 node * tail = n1;

 insert(tail , 9);
 insert(tail , 8);
 insert(tail , 15);
 insert(tail , 1);
 insert(tail , 0);
//  insert(tail , 0);

cout<<"Linked list before merge sort : ";
print(head);
cout<<endl;
cout<<"Linked list After merge sort  : ";
node * ans = mergesort(head);
print(ans);
    return 0;
}