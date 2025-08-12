#include<iostream>
#include<stack>
using namespace std;

void recurssion(stack<int> &element , int count , int size){

   if(count == size/2){

    element.pop();
    return ;
   }

   int sidewala = element.top();
   element.pop();

   recurssion(element, count+1 , size);
 
   element.push(sidewala);

}

void deletemiddle(stack<int>&element){
  
  int count = 0;
  int size = element.size();
 
   recurssion(element , count, size);

}
int main(){
   stack<int> element ;
   element.push(2);
   element.push(4);
   element.push(6);
   element.push(8);
 
   deletemiddle(element); 
   
   // while(!element.empty()){
   //     cout<<element.top()<<" ";
   //     element.pop();
   // }
}