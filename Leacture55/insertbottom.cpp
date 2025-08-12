#include<iostream>
#include<stack>
using namespace std;

void insert(stack<int>&element , int data){
    
    element.push(data);
}
void recurssion(stack<int> &element , int count , int size , int e){

  if(count == size){

    return  element.push(e);
  }
  
   int holdtop = element.top();
   element.pop();
   recurssion(element , count+1 , size , e);
   insert(element , holdtop);
   
}



void insertatbottom(stack<int>&element, int e){
  
  int count = 0;
  int size = element.size();
 
   recurssion(element , count, size, e);

}
void print(stack<int>element){
   while(!element.empty()){
       cout<<element.top()<<" ";
       element.pop();
   }
}
int main(){
   stack<int> element ;
   element.push(2);
   element.push(4);
   element.push(6);
   element.push(8);
   int e = 12;
   insertatbottom(element , e); 
   
   print(element);
}