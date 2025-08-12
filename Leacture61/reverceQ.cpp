#include<iostream>
#include<queue>
#include<stack>
using namespace std;


void revere(queue<int> q){
    stack<int> s;

    while(!q.empty()){
        int a = q.front();
        q.pop();
        s.push(a);
      
    }
   
  while(!s.empty()){
        int a = s.top();
        s.pop();
        cout<<a<<" ";
    }
}

int main(){

queue<int> q;
q.push(2);
q.push(3);
q.push(4);
q.push(5);
q.push(6);




revere(q);
    return 0;
}