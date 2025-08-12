#include<iostream>
using namespace std;

struct node{
   public :
   int top1;
   int top2;

   int *arr;
   int size;

   node(int n ){
    this->size = n;
    arr = new int[size];
    top1 = -1;
    top2 = size;
   }
 
 void push1(int value){
    if(top1+1 < top2){
        top1 ++;
     arr[top1]  = value;
     
    }
    else {
        cout<<"NO space to insert the elements "<<endl;
    }
    
 }
 void push2(int value){
 if((top2-1 >top1)){
    top2 --;
     arr[top2]  = value;
     
    }
    else {
        cout<<"NO space to insert the elements "<<endl;
    }
 }

 int pop1(){
     if(top1 == -1){
        cout<<"NO elements to be poped out "<<endl;
        return -1;
     }
     else{
        int ans  =arr[top1];
        top1 --;
        return ans;
     }
 }
 int pop2(){
if(top2 == size){
        cout<<"NO elements to be poped out "<<endl;
        return -1;
     }
     else{
        int ans  =arr[top2];
        top2 ++;
        return ans;
     }
 }
void display() {
        cout << "Stack 1: ";
        for (int i = 0; i <= top1; i++) {
            cout << arr[i] << " ";
        }
        cout << "\nStack 2: ";
        for (int i = size - 1; i >= top2; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};


int main(){

 node n1(5);

 n1.push1(1);
 n1.push2(2);
 n1.push1(34);
 n1.push1(64);

 n1.push2(4);
n1.display();

n1.pop1();
n1.pop2();


n1.display();

//  n1.pop1();

    return 0;
}