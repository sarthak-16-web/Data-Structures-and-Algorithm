#include<iostream>
#include<queue>
using namespace std;

class qu{
   public :
   int front;
   int *arr;
   int size;
   int rear;

   qu(int n ){
    this->size = n;
    front = -1;
    rear = -1;
    arr = new int(size);
   }

   void pushrear(int data){
    

      if(front==0 && rear==size-1 || (rear == (front-1) % (size-1))){
        cout<<"The Queue is full "<<endl;
      }
      else if(front==-1){
      front = 0;
      rear = 0;
      arr[rear] = data;
      }
      else if(rear == size-1 && front!=0){
        rear = 0;
        // cout<<"data member entered successfully"<<endl;
        arr[rear] = data;
      }
      else {
        // cout<<"DTaa eme"<<endl;
        rear ++ ;
        arr[rear] = data;
      }
     

   }
   void pushfront(int data){
    if(front==0 && rear == size-1 || (rear == (front-1)%(size-1))){
        cout<<"Nothing to be inserted"<<endl;
    }
    else if(front == -1){
       front =0;
       rear = 0;
       arr[front] = data;
    }
    else if(front == 0 ){
     front = size-1;
    arr[front] = data;
    }
   else 
   {
     front --;
    arr[front] = data ;
   }
   }

   void popfront(){
       
       if(front == -1 ){
        cout<<"No element to be poped out "<<endl;
       }
       else if(front==rear){
        rear = -1;
        front =-1;
       }
       else if(front==size-1){
        front = 0;
       }
       else {
        front ++;
       }
   
   }
   void poprear(){
   if(front == -1 ){
        cout<<"No element to be poped out "<<endl;
       }
       else if(front==rear){
        rear = -1;
        front =-1;
       }
       else if(rear==0){
        rear = size-1;
       }
       else {
        rear --;
       }
   }

 void display(){
     if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    int i = front ;
    while(true){
        cout<<i<<"  : " <<arr[i]<<" ";
        if(i==rear){
            break;
        }
        i = (i+1) % size;
    }
    cout<<endl;
 }

};


int main(){
 
 qu n1(6);
 n1.pushrear(1);
 n1.pushrear(2);
 n1.pushrear(3);
 n1.pushrear(4);
 n1.pushrear(5);
 n1.pushrear(6);
//  n1.pushrear(6);



n1.display();

n1.popfront();
n1.popfront();

n1.display();

 n1.pushrear(16);
 n1.pushrear(60);

 n1.display();

 n1.pushfront(2);
 n1.poprear();
 n1.pushfront(50);

 n1.display();
    return 0;

}