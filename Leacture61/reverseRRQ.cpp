#include<iostream>
#include<queue>
using namespace std;


void revere(queue<int>&Q){
   if(Q.empty()){
    return ;
   }

   int a = Q.front();
   Q.pop();
  
    revere(Q);
     Q.push(a);

}


void display(queue<int> Q){

 while(!Q.empty()){
    int a = Q.front();
    Q.pop();
    cout<<a<<" ";
 }
 cout<<endl;
}
int main(){

queue<int> Q;
Q.push(10);
Q.push(11);
Q.push(12);
Q.push(13);
Q.push(14);

display(Q);
revere(Q);
display(Q);

    return 0;
}