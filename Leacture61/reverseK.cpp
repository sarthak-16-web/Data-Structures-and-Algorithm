#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverseK(queue<int>&Q , int k ){
  
  stack<int>ans;

  for(int i=0; i<k; i++){
    int a = Q.front();
    Q.pop();
    ans.push(a);
    }
while(!ans.empty()){
    int ans1 = ans.top();
    ans.pop();
    Q.push(ans1);
  }
 
 int t = Q.size() -k;   // basicaalyy now remaing element ko peeche lagana hai so kitne bacche woh niklegey 
  //  remaing elemets  =   total elemnts in Q  - no of elemts swap 
 while(t>0){
    int val = Q.front();
    Q.pop();
    Q.push(val);
    t--;
 }

}


void display(queue<int>Q){
   while(!Q.empty()){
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
Q.push(2);
display(Q);
int k = 5;
reverseK(Q,k);
display(Q);
    return 0;
}