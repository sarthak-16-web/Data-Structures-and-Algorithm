#include<iostream>
#include<stack>
using namespace std;

void print(stack<int>s){
    if(s.empty()){
        return ;
    }

    int x = s.top();
    
    s.pop();

    cout<< x << " " ;
  
   print(s);
}

int main(){

 stack<int > s;
 s.push(35);
 s.push(33);
 s.push(31);
 s.push(32);


cout<<"Top element of stack is :"<<s.top()<<endl;
cout<<"Size of stack is :"<<s.size()<<endl;
 if(s.empty()){
    cout<<"Stack is empty"<<endl;
 }
 else{
         cout<<"Stack is  not empty"<<endl;
         }

         print(s);
    return 0;
}