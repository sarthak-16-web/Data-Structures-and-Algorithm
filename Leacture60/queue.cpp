#include<iostream>
#include<queue>
using namespace std;

class queue1{
   public:
   int *arr;
   int size;
   int front;
   int rear;

    queue1(int n ){
     this->size = n;
     arr = new int(size);
     front = 0;
     rear = 0;
    }

    void push(int data){
        if(rear == size){
            cout<<"Queue is overflowed"<<endl;
            return ;
        }
        if (rear == front){
            arr[rear] = data;
            arr[front] = data;
            rear ++;
        }
        else{
            arr[rear] = data;
            rear ++;
        }
    
    }

    void pop(){
          if(rear==front){
            cout<<"The queue is underflowed"<<endl;
          }
          else {
            arr[front] = -1;
            front++;
            if(front == rear){ // spce bekkaar na jaye
                front =0;
                rear = 0;

            }
          }
    }

    int start(){
        if(front == rear){
            return -1;
        }
        else {
       int a = arr[front];
       return a ;   
    }
    }
   
   int back(){
        if(front == rear){
            return -1;
        }
        else {
       int a = arr[rear-1];
       return a ;   
    }
    }
     void isempty(){
        if(front == rear){
            cout<<"empty"<<endl;
        }
        else {
         cout<<"NOt empty"<<endl;
        }
     }
   
    void display(){
        
      
        for(int i = front; i<rear; i++){
            cout<<arr[i]<<" ";
        }
        
        cout<<endl;
    }
};


int main(){

queue1 n1(5);
n1.push(1);
n1.push(2);
n1.push(3);
n1.push(4);
n1.push(40);
// n1.push(10);
// n1.push(10);
n1.display();

n1.pop();
n1.pop();
n1.pop();



int ans = n1.start();
cout<<"Front elemt of queue is  : "<< ans<<endl;

int back = n1.back();
cout<<"Last elemt of queue is  : "<< back<<endl;



    return 0;
} 