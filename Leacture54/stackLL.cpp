#include<iostream>
using namespace std;

class node{
     public:
    
     node *next;
     int size;
     node *top;
     node *oneMore;
     int pointing ;

     node(int n){
        
        this->size = n ;
        this->next = NULL;
        this->pointing = -1;
        this->top = NULL;
        this->oneMore = NULL;

     }

     void push(int data){
       
        if(pointing == -1){
            node * newnode = new node(data);
            top = newnode;
            oneMore = NULL;
            pointing ++;
        }
        if(pointing < size){
            node *newnode = new node(data);
            oneMore = top ;
            top->next = newnode;
            top = newnode;
            cout<<"Data inseted : "<<data<<endl;
            pointing ++;
        }
        else {
            cout<<pointing<<endl;
            cout<<"The stack Linked list is Overflowed data you inserted : "<<data<<endl;
        }
     }

      void pop(){
        if(top==NULL){
            cout<<"NO element to be poped out : "<<endl;
            
        }
        else 
        {
            int value = top->data;
            node *temp = top ;
            top = top->next;
           delete temp;
          pointing --;

            cout<<"The value deleted "<<value<<endl;
        }
      }
     
};


int main(){


  node n1(5);
   n1.push(60);
   n1.push(50);
   n1.push(40);
   n1.push(30);
   n1.push(30);
   n1.push(63);
 
    return 0;
}