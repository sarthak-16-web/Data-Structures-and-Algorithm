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
void sort(node *head ){
    int zero = 0;
    int one = 0;
    int two = 0;

    node * temp = head;
    while(temp!=NULL){
        if(temp->data == 0){
            zero ++ ;
        }
        else if(temp->data == 1){
            one ++ ;
        }
        else if(temp->data == 2){
            two ++ ;
        }
        temp = temp->next ;
    }
    cout<<zero << " " << one << " " << two ; 

    temp = head ;
    while(temp != NULL){
       while(zero != 0){
        temp->data = 0;
        temp= temp->next;
        zero -- ;
       }
        while(one != 0){
        temp->data = 1;
        temp= temp->next;
        one -- ;
       }
        while(two != 0){
        temp->data = 2;
        temp= temp->next;
        two -- ;
       }
   cout<<endl;
    }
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

sort(head);
print(head);
    return 0;
}