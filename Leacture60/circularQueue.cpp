#include<iostream>
#include<queue>
using namespace std;
class queue1
{
public :
int *arr ;
int front ;
int size;
int rear ;

queue1(int n ){
   this->size = n;
   arr = new int(size);
   front =- 1;
   rear = -1;
}

void push(int data){
    if(front == 0 && rear==size-1 || ( rear == (front-1)%(size-1)))
    {
        cout<<"The circular Queue is overflowed"<<endl;
    }
    else if(front == -1){
        front = 0;
        rear = 0;
        arr[rear] = data;
    }
    else if(rear==size-1 && front!=0){
        rear =0;
        arr[rear] = data;
    }
    else {
        rear ++;
        arr[rear]= data;
    }

}

void pop(){
   if(rear ==-1 && front ==-1){
      cout<<"Nothing to be poped out"<<endl;
   }
   else if(front == 0 && rear == 0){
    cout<<"Element poped out"<<endl;
     front=-1;
     rear=-1;

   }
   else if(front == size-1){
       front = 0;
   }
   else {
    front ++;
   }
}




void display() {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Circular Queue elements: ";
    int i = front;
    while (true) {
        cout << arr[i] << " ";
        if (i == rear) break;  // Stop when we reach the rear
        i = (i + 1) % size;  // Move circularly
    }
  
    cout << endl;
    //   cout<<rear<<endl;
    //   cout<<front<<endl;
}


};

int main(){

// circular queue : 
queue1 n1(5);
n1.push(1);
n1.push(2);
n1.push(3);
n1.push(4);
n1.push(5);
// n1.push(6);

n1.display();

n1.pop();
n1.display();

n1.push(234);
n1.display();

// n1.pop();
    return 0;
}