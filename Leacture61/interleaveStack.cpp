#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void interleave(queue<int> &Q){
    stack<int> ans;
    int size = Q.size()/ 2;
    for(int i=0; i<size ; i++){
   int a = Q.front();
   Q.pop();
   ans.push(a);
    }

    while(!ans.empty()){
        int a = ans.top();
        ans.pop();
        Q.push(a);
    }
   for(int i=0; i<size ; i++){
   int a = Q.front();
   Q.pop();
   Q.push(a);
    }
    for(int i=0; i<size ; i++){
   int a = Q.front();
   Q.pop();
   ans.push(a);
    }

    while(!ans.empty() ){
        int a = ans.top();
        ans.pop();
        Q.push(a);

        int b = Q.front();
        Q.pop();
        Q.push(b);
    }
  
  
}



void print(queue<int>Q){
    while(!Q.empty() ){
        int ans = Q.front();
        Q.pop();
        cout<<ans<<" ";
    }
    cout<<endl;
}
int main(){

queue<int> Q;
Q.push(1);
Q.push(2);
Q.push(3);
Q.push(4);
Q.push(5);
Q.push(6);
// Q.push(16);
 // only for even cases //
print(Q);
interleave(Q);
print(Q);

    return 0;
}