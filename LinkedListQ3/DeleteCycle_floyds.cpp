#include<iostream>
#include<map>
using namespace std;

class node{
  public:
  int data;
  node *next;
  node(int data){
 this->data = data;
 this->next = NULL; 
  }

};

void insertLL(node* &head  , int d ){
     node * temp = new node(d);
     temp->next = head;
     head = temp;
}

void insertTail(node * &tail , int d ){
    node * temp = new node(d);
    tail->next = temp;
    tail = temp;
}

// bool Cycle(node *head){
//     if(head == NULL){
//         return false;
//     }
//     map< node * , bool > visited ;
//     node * temp = head  ;

//     while(temp!=NULL){
//        if(visited[temp] == true){
//             cout<<"The cycle starts from : "<<temp->data<<endl;
//         return true;
//        }
//       visited[temp] = true ;
//       temp = temp->next;
//     } 
//     return false;
    
// }
 node *Cycle2(node * head){
   if(head == NULL){
    return head;
   }

   node * slow = head;
   node * fast = head ;

   while(slow != NULL && fast != NULL){
         fast  = fast->next;

         if(fast != NULL){
            fast = fast ->next ;
         }

         slow = slow -> next ;

         if(slow == fast){
            cout<<"Position where the fast  and slow meets : " << slow->data<<endl;

             slow = head;
             while(slow != fast ){
                 slow = slow->next;
                 fast = fast -> next ;
             } 
             cout<<"POint where the loop gets started is " << fast->data<<endl;
             return slow;
         }
   }
   cout<<"NO loop existed or Deleted"<<endl;
   return head;
  }

  void deleteloop(node *head){
    if(head == NULL){
        cout<<"No loop exixsted that you trying to reach out "<<endl;
    }
  node * startnode = Cycle2(head);
  node * temp = Cycle2(head);
  while(temp ->next != startnode){
   temp = temp -> next ;
  }
   temp->next = NULL;
  }

void print(node * &head){
    node * temp = head;
    while(temp != NULL){
        cout<<temp->data << " " ;
        temp=temp->next;
    }
    cout<<endl;
}
int main(){

 node * node2 = new node(10);
 // head pointing to the node
 node *head = node2;
 node * tail = node2;
print(tail);
insertTail(tail , 12);
print(head);
insertTail(tail , 122);
print(head);
insertTail(tail ,32);
print(head);
insertTail(tail , 63);
print(head);
cout<<tail->data<<endl;
cout<<head->data<<endl;

tail->next = head ->next ->next;


node * ans = Cycle2(head);
cout<<"The point where the loop starts : "<<ans->data<<endl;

deleteloop(head);
Cycle2(head);

//   deleteloop(head);
    return 0;
}